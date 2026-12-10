# Banking ATM Simulator in C

A simple console-based ATM simulator written in C that uses **Array, Stack and Linear Search** (core DSA concepts) to manage accounts and transaction history.

## About the Project

The program imitates the basic working of a real ATM. A user logs in with an account number and PIN, then can check balance, deposit money, withdraw money and view transaction history. Every transaction is stored in a stack, so the latest transaction is always shown first.

## Features

- Account verification using linear search
- PIN login with 3 attempts (card is blocked after 3 wrong attempts)
- Check balance
- Deposit money
- Withdraw money (with insufficient balance check)
- Transaction history, latest first
- Menu-driven interface

## DSA Concepts Used

| Concept | Where it is used | Why |
|---|---|---|
| **Array** | `accNo[]`, `pin[]`, `balance[]` | Stores details of multiple customers |
| **Stack** | `stackAcc[]`, `stackAmt[]`, `top`, `push()` | Stores transactions; LIFO gives latest transaction first |
| **Linear Search** | `search()` function | Finds the entered account number in the array |

## How It Works

1. The user enters an account number and `search()` looks for it in the array.
2. If found, the user enters the PIN (maximum 3 attempts).
3. After login, a menu is shown repeatedly until the user chooses Exit.
4. Each deposit or withdrawal is pushed onto the stack. A deposit is stored as a positive number and a withdrawal as a negative number.
5. For history, the stack is read from `top` down to 0, so the newest transaction is printed first.

## Getting Started

### Prerequisites
- A C compiler such as GCC

### Compile and Run
```bash
gcc atm_short.c -o atm
./atm
```

On Windows, run `atm.exe` instead of `./atm`.

## Test Accounts

| Account Number | PIN | Starting Balance |
|---|---|---|
| 1001 | 1234 | 5000 |
| 1002 | 4321 | 8000 |
| 1003 | 1111 | 2500 |

## Sample Output

```
Enter account number: 1001
Enter PIN: 1234

1.Balance 2.Deposit 3.Withdraw 4.History 5.Exit
Enter choice: 2
Enter amount: 500

1.Balance 2.Deposit 3.Withdraw 4.History 5.Exit
Enter choice: 3
Enter amount: 200

1.Balance 2.Deposit 3.Withdraw 4.History 5.Exit
Enter choice: 4
History (latest first):
-200
500

1.Balance 2.Deposit 3.Withdraw 4.History 5.Exit
Enter choice: 1
Balance = 5300
```

In the history, a positive number is a deposit and a negative number is a withdrawal.

## Project Structure

```
.
├── atm_short.c   # Source code
└── README.md     # Project documentation
```

## Limitations

- Data is stored in memory only and is lost when the program closes
- Number of accounts (3) and history size (100) are fixed
- PINs are stored as plain numbers without encryption

## Future Scope

- Save account data and history using file handling
- Add an undo last transaction feature using `pop()`
- Add PIN change and fund transfer
- Use structures and linked lists for unlimited records.
