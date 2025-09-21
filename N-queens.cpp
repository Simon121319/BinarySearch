#include <iostream>
#include <cmath>
using namespace std;

int board[20];  // big enough array for board
int solutionCount = 0;

void print(int n) {
    cout << "\nSolution " << ++solutionCount << ":\n";

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (board[i] == j) {
                cout << " Q ";
            } else {
                cout << " . ";
            }
        }
        cout << endl;
    }
}

bool place(int row, int column) {
    for (int i = 1; i <= row - 1; i++) {
        if (board[i] == column || abs(board[i] - column) == abs(i - row)) {
            return false;
        }
    }
    return true;
}

void queen(int row, int n) {
    for (int column = 1; column <= n; column++) {
        if (place(row, column)) {
            board[row] = column;
            if (row == n) {
                print(n);
            } else {
                queen(row + 1, n);
            }
        }
    }
}

int main() {
    int n;
    cout << "Please enter n: ";
    cin >> n;
    queen(1, n);

    if (solutionCount == 0)
        cout << "No solutions found for n = " << n << endl;

    return 0;
}
