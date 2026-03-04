# Tic Tac Toe Game with Minimax Algorithm

A C++ implementation of Tic Tac Toe that uses the **Minimax algorithm** to determine the optimal move for the AI player. The AI evaluates all possible game states and plays optimally.

## Features

- **Minimax Algorithm**: AI makes optimal plays using game tree search
- **Dynamic Board Size**: Play on 3x3 (standard) or larger grids
- **Game State Evaluation**: Checks for wins, losses, and draws
- **Move Optimization**: Finds the best move for the maximizing player (O)

## Game Rules

- **X** = Human player (minimizing)
- **O** = AI player (maximizing)
- **E** = Empty cell
- Winner: Get all your marks in a row, column, or diagonal

## Prerequisites

### For Windows (Visual Studio):
- Visual Studio 2019 or later with C++ desktop development tools
- Windows 10/11

### For Linux/macOS:
- g++ or clang compiler
- C++11 or later

## Installation

### Windows (Visual Studio)

1. Clone the repository:
```bash
git clone https://github.com/MIbrahimPro/Minmax-Algo-XOGame.git
cd Minmax-Algo-XOGame
```

2. Open the Visual Studio project:
   - Open `minmaxalgorithm.sln` in Visual Studio

3. Build the project:
   - Press `Ctrl + Shift + B` or go to `Build > Build Solution`

4. Run the executable:
   - Press `F5` or click the Run button
   - Or manually run the `.exe` file from the output folder

### Linux/macOS (Command Line)

1. Clone the repository:
```bash
git clone https://github.com/MIbrahimPro/Minmax-Algo-XOGame.git
cd Minmax-Algo-XOGame
```

2. Compile:
```bash
g++ -std=c++11 minmaxalgorithm.cpp -o minmaxalgorithm
```

3. Run:
```bash
./minmaxalgorithm
```

## Quick Start

1. Run the compiled program
2. Enter the board size (3 for standard 3x3 Tic Tac Toe)
3. The program will display:
   - Initial board state with some moves
   - The best move calculated by the Minimax algorithm
   - The board after the AI makes its move

### Example Output:
```
Enter the size of the grid (e.g., 3 for 3x3, 4 for 4x4): 3
Initial evaluation: 0

X O O 
X E E 
E E E 

After best move:
X O O 
X O E 
E E E 
```

## Code Structure

- **`minmaxalgorithm.cpp`** - Main source file containing:
  - `main()` - Entry point and game initialization
  - `evaluate()` - Evaluates the current board state
  - `movesleft()` - Checks if moves are available
  - `minimax()` - Core minimax algorithm implementation
  - `findBestMove()` - Finds the optimal move for the AI

## Algorithm Explanation

### Minimax Overview:
The Minimax algorithm works by:
1. **Recursively evaluating** all possible moves from the current position
2. **Maximizing** score for AI moves (finding the best move)
3. **Minimizing** score for opponent moves (assuming optimal play)
4. **Returning** the score with highest value for AI

### Evaluation Function:
- **+10** = AI (O) wins
- **-12** = Opponent (X) wins
- **0** = Draw or game continues

The algorithm explores the entire game tree and returns the move with the best outcome.

## How It Works

1. **Board State**: Represented as a 2D vector of characters
2. **Move Generation**: Tries all empty cells
3. **Recursive Evaluation**: Each move is recursively evaluated
4. **Score Calculation**: Scores adjusted by depth (prefers faster wins)
5. **Best Move Selection**: Returns the move with highest minimax score

## Building from Source

### Windows Visual Studio:
```
1. Open minmaxalgorithm.sln
2. Select Debug or Release configuration
3. Build > Build Solution (Ctrl + Shift + B)
4. Run with F5
```

### Command Line (All Platforms):
```bash
g++ -std=c++11 -O2 minmaxalgorithm.cpp -o minmaxalgorithm
./minmaxalgorithm
```

## Customization

You can modify the game in `minmaxalgorithm.cpp`:

- **Change initial board state**: Modify the grid initialization in `main()`
- **Adjust evaluation scores**: Change values in `evaluate()` function
- **Use different board sizes**: Input any size when running the program

## Performance Notes

- **3x3 Board**: Instantaneous (9! / 2 ≈ 180k positions)
- **4x4 Board**: ~1-2 seconds (exponential growth)
- **5x5 Board+**: Very slow (use alpha-beta pruning for optimization)

## Future Improvements

- [ ] Add alpha-beta pruning for faster evaluation
- [ ] Implement interactive game loop
- [ ] Add difficulty levels
- [ ] Cache board states for optimization
- [ ] Create GUI interface

## License

This project is open-source and available for educational purposes.

## Author

**MIbrahimPro** - [GitHub Profile](https://github.com/MIbrahimPro)

## Contact & Support

For issues or questions, please open an issue on the GitHub repository.

---

**Last Updated**: 2026  
**Status**: Active Development
