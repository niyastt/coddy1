#include <stdio.h>

struct account {
    int accno;
    char name[50];
    float balance;
};

int main() {

    struct account a;
    int choice;

    printf("Enter Account Number: ");
    scanf("%d", &a.accno);

    printf("Enter Name: ");
    scanf("%s", a.name);

    a.balance = 0;

    do {

        printf("\n1 Deposit\n2 Withdraw\n3 Check Balance\n4 Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        float amount;

        switch(choice) {

        case 1:
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            a.balance += amount;
            break;

        case 2:
            printf("Enter withdraw amount: ");
            scanf("%f", &amount);

            if(amount <= a.balance)
                a.balance -= amount;
            else
                printf("Insufficient balance\n");

            break;

        case 3:
            printf("Current balance = %.2f\n", a.balance);
            break;

        }

    } while(choice != 4);

    return 0;
}