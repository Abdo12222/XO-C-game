#include <iostream>
#include <vector>

class TicTacToe {
private:
    char board[3][3];

public:
    // Constructor
    TicTacToe() {
        // Initialize board with empty spaces
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                board[i][j] = ' ';
            }
        }
    }

    // Function to print the board
    void printBoard() {
        std::cout << "   1   2   3" << std::endl;
        std::cout << "1  " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << std::endl;
        std::cout << "  ---+---+---" << std::endl;
        std::cout << "2  " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << std::endl;
        std::cout << "  ---+---+---" << std::endl;
        std::cout << "3  " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << std::endl;
    }

    // Function to check if the game is over
    bool isGameOver() {
        // Check rows
        for (int i = 0; i < 3; i++) {
            if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ') {
                return true;
            }
        }

        // Check columns
        for (int i = 0; i < 3; i++) {
            if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != ' ') {
                return true;
            }
        }

        // Check diagonals
        if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ') {
            return true;
        }

        if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != ' ') {
            return true;
        }

        // Check if the board is full
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (board[i][j] == ' ') {
                    return false;
                }
            }
        }

        return true;
    }

    // Function to make a move
    void makeMove(int row, int col, char player) {
        board[row][col] = player;
    }
};

int main() {
    TicTacToe game;
    char player = 'X';
    int row, col;

    while (!game.isGameOver()) {
        // Print the board
        game.printBoard();

        // Get the player's move
        std::cout << "Player " << player << ", enter your move (row column): ";
        std::cin >> row >> col;

        // Make the move
        game.makeMove(row-1, col-1, player);

        // Switch players
        if (player == 'X') {
            player = 'O';
        } else {
            player = 'X';
        }
    }

    // Print the final board
    game.printBoard();

    std::cout << "Game over!" << std::endl;

    return 0;
}
