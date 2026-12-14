
#include <stdio.h>

int main()
{
    int pin = 702011, enteredpin, choice;
    float balance = 12000, amount;

    printf("\n========================");
    printf("\n   WELCOME TO ATM");
    printf("\n========================");

    printf("\nEnter Your PIN: ");
    scanf("%d", &enteredpin);

    if (enteredpin != pin)
    {
        printf("\nInvalid PIN!");
        return 0;
    }

    do
    {
        printf("\n\n===== ATM MENU =====");
        printf("\n1. Check Balance");
        printf("\n2. Deposit Money");
        printf("\n3. Withdrawal Money");
        printf("\n4. Exit");
        printf("\n====================");

        printf("\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nYour Balance: Rs. %.2f", balance);
                break;

            case 2:
                printf("\nEnter Deposit Amount: ");
                scanf("%f", &amount);

                if (amount > 0)
                {
                    balance += amount;
                    printf("\nMoney Deposited Successfully!");
                    printf("\nNew Balance: Rs. %.2f", balance);
                }
                else
                {
                    printf("\nInvalid Amount!");
                }
                break;

            case 3:
                printf("\nEnter Withdrawal Amount: ");
                scanf("%f", &amount);

                if (amount <= 0)
                {
                    printf("\nInvalid Amount!");
                }
                else if (amount <= balance)
                {
                    balance -= amount;
                    printf("\nPlease Collect Your Cash!");
                    printf("\nRemaining Balance: Rs. %.2f", balance);
                }
                else
                {
                    printf("\nInsufficient Balance!");
                }
                break;

            case 4:
                printf("\nThank You For Using Your ATM!");
                break;

            default:
                printf("\nInvalid Choice! Try Again.");
        }

    } while (choice != 4);

    return 0;
}
