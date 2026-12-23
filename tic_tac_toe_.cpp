#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        cout << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << "\n";
        if (i < 2) cout << "---+---+---\n";
    }
}

bool checkWin(char p) {
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == p &&
            board[i][1] == p &&
            board[i][2] == p)
            return true;

        if (board[0][i] == p &&
            board[1][i] == p &&
            board[2][i] == p)
            return true;
    }

    if (board[0][0] == p &&
        board[1][1] == p &&
        board[2][2] == p)
        return true;

    if (board[0][2] == p &&
        board[1][1] == p &&
        board[2][0] == p)
        return true;

    return false;
}

int main() {
    int choice;
    char player = 'X';
    int moves = 0;

    cout << "===== TIC TAC TOE GAME =====\n";

    while (moves < 9) {
        displayBoard();

        cout << "\nPlayer " << player
             << ", enter position (1-9): ";
        cin >> choice;

        if (choice < 1 || choice > 9) {
            cout << "Invalid position!\n";
            continue;
        }

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            cout << "Position already occupied!\n";
            continue;
        }

        board[row][col] = player;
        moves++;

        if (checkWin(player)) {
            displayBoard();
            cout << "\nPlayer " << player
                 << " Wins!\n";
            return 0;
        }

        player = (player == 'X') ? 'O' : 'X';
    }

    displayBoard();
    cout << "\nGame Draw!\n";

    return 0;
}
