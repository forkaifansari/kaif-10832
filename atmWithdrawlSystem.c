#include <stdio.h>

int main() {
    float balance = 5000.0;  
    float withdraw;

    printf("Enter amount to withdraw: ");
    scanf("%f", &withdraw);

    
    if (withdraw > 0) {
        if (withdraw <= balance) {
            balance = balance - withdraw;
            printf("Withdrawal successful!\n");
            printf("Updated balance: %.2f\n", balance);
        } else {
            printf("Insufficient balance!\n");
        }

    } else {
        printf("Invalid amount! Please enter a positive value.\n");
    }

    return 0;
}
