#include <stdio.h>
int main() {
    int balance = 0;
    int choice, amount;
    printf("\t\t\t\tProject By fayaz \n");
while(1) {

        printf("Simple Banking System\n");
        printf("1. Check Balance\n");
        printf("2. Deposit\n");
        printf("3. Withdraw\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Balance: %d\n", balance);
                break;
            case 2:
                printf("Enter amount to deposit: ");
                scanf("%d", &amount);
                balance += amount;
                printf("Deposit successful. New balance: %d\n", balance);
                break;
            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%d", &amount);
                if(amount > balance)
                    printf("Insufficient balance.\n");
                else {
                    balance -= amount;
                    printf("Withdrawal successful. New balance: %d\n", balance);
                }
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}
