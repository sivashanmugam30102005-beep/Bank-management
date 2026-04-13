#include <stdio.h>

int main() {
    int choice;
    float balance = 0, amount;

    printf("=== Simple Bank System ===\n");

    while (1) {
        printf("\n--- Menu ---\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        
        // Check if input is a valid integer to avoid infinite loops
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number.\n");
            while(getchar() != '\n'); // Clear the input buffer
            continue;
        }

        switch (choice) {
            case 1:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                if (amount > 0) {
                    balance += amount;
                    printf("Successfully deposited: $%.2f\n", amount);
                } else {
                    printf("Invalid amount! Deposit must be positive.\n");
                }
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);
                if (amount <= 0) {
                    printf("Invalid amount! Withdrawal must be positive.\n");
                } else if (amount > balance) {
                    printf("Insufficient balance! Your balance is $%.2f\n", balance);
                } else {
                    balance -= amount;
                    printf("Successfully withdrawn: $%.2f\n", amount);
                }
                break;

            case 3:
                printf("Current balance: $%.2f\n", balance);
                break;

            case 4:
                printf("Thank you for using the bank system. Goodbye!\n");
                return 0;

            default:
                printf("Invalid choice! Please select 1-4.\n");
        }
    }

    return 0;
}