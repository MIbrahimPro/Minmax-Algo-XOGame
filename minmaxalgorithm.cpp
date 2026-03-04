//#include <iostream>
//#include <utility>
//
//
//std::pair<int, int> findBestMove(char board[3][3]);
//int minimax(char board[3][3], int depth, bool isMax);
//int evaluate(char grd[3][3]);
//bool movesleft(char grd[3][3]);
//
//using namespace std;
//
//
//int main()
//{
//    char grid[3][3] = {
//                        { 'X', 'O', 'O' },
//                        { 'X', 'E', 'E' },
//                        { 'E', 'E', 'E' }
//    };
//
//    std::cout<<evaluate(grid);
//
//
//    std::cout << "\n\n";
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            std::cout << grid[i][j];
//            std::cout << " ";
//        }
//        std::cout << '\n';
//    }
//
//    std::pair<int, int> bestMove = findBestMove(grid);
//    grid[bestMove.first][bestMove.second] = 'O';
//
//
//
//    std::cout << "\n\n";
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            std::cout << grid[i][j];
//            std::cout << " ";
//        }
//        std::cout << '\n';
//    }
//
//    return 0;
//
//}
//
//
//int evaluate(char grd[3][3]) {
//     
//    for (int i = 0; i < 3; i++) {
//    
//        if (grd[i][0] != 'E' && grd[i][0] == grd[i][1] && grd[i][1] == grd[i][2]) {
//            if (grd[i][0] == 'O') {
//                return 10;
//            }
//            if (grd[i][0] == 'X') {
//                return -12;
//            }
//        }
//
//        if (grd[0][i] != 'E' && grd[0][i] == grd[1][i] && grd[1][i] == grd[2][i]) {
//            if (grd[0][i] == 'O') {
//                return 10;
//            }
//            if (grd[0][i] == 'X') {
//                return -12;
//            }
//        }
//    
//    }
//
//
//    if (grd[0][0] != 'E' && grd[0][0] == grd[1][1] && grd[1][1] == grd[2][2]) {
//        if (grd[0][0] == 'O') {
//            return 10;
//        }
//        if (grd[0][0] == 'X') {
//            return -12;
//        }
//    }
//    if (grd[0][2] != 'E' && grd[0][2] == grd[1][1] && grd[1][1] == grd[2][0]) {
//        if (grd[1][1] == 'O') {
//            return 10;
//        }
//        if (grd[1][1] == 'X') {
//            return -12;
//        }
//    }
//
//    return 0;
//
//
//}
//
//
//
//bool movesleft(char grd[3][3]) {
//    bool available = false;
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//            if (grd[i][j] == 'E') {
//                available = true;
//                break;
//            }
//        }
//    }
//    return available;
//
//}
//
//
//int minimax(char board[3][3], int depth, bool isMax) {
//        cout << "\n=======================================minmax activated of depth "<< depth <<"=======================================\n\n";
//    int score = evaluate(board);
//    cout << "\t\t\tscore evaluated :" << score << "\n";
//
//
//    if (score == 10) {
//        cout << "\n=================================minmax ending of depth " << depth << " returning : " << score - depth << "=================================\n\n";
//        return score - depth; 
//    }
//    if (score == -12) {
//        cout << "\n=================================minmax ending of depth " << depth << " returning : " << score + depth << "=================================\n\n";
//        return score + depth;
//    }
//
//
//
//    if (!movesleft(board)) {
//        cout << "\n=================================minmax ending of depth " << depth << " returning : " << 0 << "=outofmoves===============================\n\n";        
//        return 0; 
//    }
//
//    if (isMax) {
//        cout << "\nit is not our turn>minimizing";
//        int best = -1000;
//
//        for (int i = 0; i < 3; i++) {
//            for (int j = 0; j < 3; j++) {
//
//                cout << "\nnot us checking for value " << i << " " << j;
//
//                if (board[i][j] == 'E') {
//                    board[i][j] = 'O';
//                    best = std::max(best, minimax(board, depth + 1, false));
//                    board[i][j] = 'E';
//                    cout << "\nthey got a value of not us checking for value " << i << " " << j;
//                }
//                if (best == -12) {
//                    return -12;
//                }
//
//            }
//        }
//        return best;
//    }
//    else {
//        int best = 1000;
//
//        for (int i = 0; i < 3; i++) {
//            for (int j = 0; j < 3; j++) {
//                if (board[i][j] == 'E') {
//                    board[i][j] = 'X';
//                    best = std::min(best, minimax(board, depth + 1, true));
//                    board[i][j] = 'E';
//                }
//            }
//        }
//        return best;
//    }
//
//
//}
//
//
//
//
//
//
//std::pair<int, int> findBestMove(char board[3][3]) {
//    int bestVal = -1000;
//    int bestRow = -1, bestCol = -1;
//
//    cout << "find best move activated\nbestval = " << bestVal << "\nbestrow = " << bestRow << "\nbestcol = " << bestCol << '\n';
//
//    for (int i = 0; i < 3; i++) {
//        for (int j = 0; j < 3; j++) {
//
//
//            cout << "\n\n\nfindbestmove LOOP activated\nbestval = " << bestVal << "\nbestrow = " << bestRow << "\nbestcol = " << bestCol << "\niteration = " << i << " " << j << "\n";
//
//            if (board[i][j] == 'E') {
//                cout << "\nThis is an empty spot, we are filling it with O and doing minmax\n\n";
//                board[i][j] = 'O';
//                int moveVal = minimax(board, 0, false);
//                board[i][j] = 'E';
//                cout << "we did it and made it back to E with the moveval value we got is " << moveVal << ".\nbestvalue before was" << bestVal << "\n";
//
//                if (moveVal > bestVal) {
//                    bestRow = i;
//                    bestCol = j;
//                    bestVal = moveVal;
//                    cout << "we got a new bestvalue.\nbestvalue now" << bestVal << "\n";
//                }
//                if (moveVal == bestVal) {
//                    cout << "the bothe are equal\n";
//                }
//            }
//
//
//
//        }
//    }
//
//    cout << "returning from findbestmove with a pair(" << bestRow << "," << bestCol << ")\n";
//    return std::make_pair(bestRow, bestCol);
//}
//
//
//
//
//
//
//




#include <iostream>
#include <vector>
#include <utility>

std::pair<int, int> findBestMove(std::vector<std::vector<char>>& board);
int minimax(std::vector<std::vector<char>>& board, int depth, bool isMax);
int evaluate(const std::vector<std::vector<char>>& grd);
bool movesleft(const std::vector<std::vector<char>>& grd);

using namespace std;

int main() {
    int size;
    cout << "Enter the size of the grid (e.g., 3 for 3x3, 4 for 4x4): ";
    cin >> size;

    vector<vector<char>> grid(size, vector<char>(size, 'E'));

    // Example initial state (you can modify this as needed)
    grid[0][0] = 'X';
    grid[0][1] = 'O';
    grid[0][2] = 'O';
    grid[1][0] = 'X';

    cout << "Initial evaluation: " << evaluate(grid) << "\n\n";

    for (const auto& row : grid) {
        for (char cell : row) {
            cout << cell << " ";
        }
        cout << '\n';
    }

    std::pair<int, int> bestMove = findBestMove(grid);
    grid[bestMove.first][bestMove.second] = 'O';

    cout << "\nAfter best move:\n";
    for (const auto& row : grid) {
        for (char cell : row) {
            cout << cell << " ";
        }
        cout << '\n';
    }

    return 0;
}

int evaluate(const std::vector<std::vector<char>>& grd) {
    int size = grd.size();

    // Check rows and columns
    for (int i = 0; i < size; i++) {
        if (grd[i][0] != 'E') {
            bool rowWin = true, colWin = true;
            for (int j = 1; j < size; j++) {
                if (grd[i][j] != grd[i][0]) rowWin = false;
                if (grd[j][i] != grd[0][i]) colWin = false;
            }
            if (rowWin) return (grd[i][0] == 'O') ? 10 : -12;
            if (colWin) return (grd[0][i] == 'O') ? 10 : -12;
        }
    }

    // Check diagonals
    bool diag1Win = true, diag2Win = true;
    for (int i = 1; i < size; i++) {
        if (grd[i][i] != grd[0][0]) diag1Win = false;
        if (grd[i][size - 1 - i] != grd[0][size - 1]) diag2Win = false;
    }
    if (diag1Win && grd[0][0] != 'E') return (grd[0][0] == 'O') ? 10 : -12;
    if (diag2Win && grd[0][size - 1] != 'E') return (grd[0][size - 1] == 'O') ? 10 : -12;

    return 0;
}

bool movesleft(const std::vector<std::vector<char>>& grd) {
    for (const auto& row : grd) {
        for (char cell : row) {
            if (cell == 'E') return true;
        }
    }
    return false;
}

int minimax(std::vector<std::vector<char>>& board, int depth, bool isMax) {
    int score = evaluate(board);

    if (score == 10) return score - depth;
    if (score == -12) return score + depth;
    if (!movesleft(board)) return 0;

    if (isMax) {
        int best = -1000;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board.size(); j++) {
                if (board[i][j] == 'E') {
                    board[i][j] = 'O';
                    best = std::max(best, minimax(board, depth + 1, false));
                    board[i][j] = 'E';
                }
            }
        }
        return best;
    }
    else {
        int best = 1000;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board.size(); j++) {
                if (board[i][j] == 'E') {
                    board[i][j] = 'X';
                    best = std::min(best, minimax(board, depth + 1, true));
                    board[i][j] = 'E';
                }
            }
        }
        return best;
    }
}

std::pair<int, int> findBestMove(std::vector<std::vector<char>>& board) {
    int bestVal = -1000;
    int bestRow = -1, bestCol = -1;

    for (int i = 0; i < board.size(); i++) {
        for (int j = 0; j < board.size(); j++) {
            if (board[i][j] == 'E') {
                board[i][j] = 'O';
                int moveVal = minimax(board, 0, false);
                board[i][j] = 'E';

                if (moveVal > bestVal) {
                    bestRow = i;
                    bestCol = j;
                    bestVal = moveVal;
                }
            }
        }
    }

    return std::make_pair(bestRow, bestCol);
} 