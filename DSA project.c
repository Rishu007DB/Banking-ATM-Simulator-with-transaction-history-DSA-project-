#include <stdio.h>

int accNo[3]   = {1001, 1002, 1003};
int pin[3]     = {1234, 4321, 1111};
int balance[3] = {5000, 8000, 2500};

// stack for history: deposit is stored as +amount, withdraw as -amount
int stackAcc[100];
int stackAmt[100];
int top = -1;

void push(int acc, int amt) {
    top++;
    stackAcc[top] = acc;
    stackAmt[top] = amt;
}

// linear search: returns index of account, -1 if not found
int search(int num) {
    int i;
    for (i = 0; i < 3; i++)
        if (accNo[i] == num)
            return i;
    return -1;
}

int main() {
    int num, p, i, idx, choice, amt, tries = 0;

    printf("Enter account number: ");
    scanf("%d", &num);
    idx = search(num);
    if (idx == -1) {
        printf("Account not found\n");
        return 0;
    }

    while (tries < 3) {
        printf("Enter PIN: ");
        scanf("%d", &p);
        if (p == pin[idx]) break;
        tries++;
    }
    if (tries == 3) {
        printf("Card blocked\n");
        return 0;
    }

    do {
        printf("\n1.Balance 2.Deposit 3.Withdraw 4.History 5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Balance = %d\n", balance[idx]);
        }
        else if (choice == 2) {
            printf("Enter amount: ");
            scanf("%d", &amt);
            balance[idx] += amt;
            push(num, amt);
        }
        else if (choice == 3) {
            printf("Enter amount: ");
            scanf("%d", &amt);
            if (amt > balance[idx])
                printf("Insufficient balance\n");
            else {
                balance[idx] -= amt;
                push(num, -amt);
            }
        }
        else if (choice == 4) {
            printf("History (latest first):\n");
            for (i = top; i >= 0; i--)
                if (stackAcc[i] == num)
                    printf("%d\n", stackAmt[i]);
        }
    } while (choice != 5);

    return 0;
}