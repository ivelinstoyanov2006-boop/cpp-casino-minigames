#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// --- Function Prototypes ---
void SafeInputForInt(int& n);
void SafeInputForRPS(string& PlayerInput);
void GuessTheNumber(int& points, int& n);
void PrintBoard(char board[]);
int CheckWin(char board[]);
void TickTackToe(int& points);
void RPS(int& points);

void SafeInputForInt(int& n)
{
    while (!(cin >> n))
    {
        cout << "Invalid input! Please enter number: " << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

void SafeInputForRPS(string& PlayerInput)
{
    string game[3] = { "Rock", "Paper", "Scissors" };

    do
    {
        cout << "Please make your choice: Rock, Paper or Scissors." << endl;
        cin >> PlayerInput;
        cin.clear();
        cin.ignore(1000, '\n');
    } while (PlayerInput != "Rock" && PlayerInput != "Scissors" && PlayerInput != "Paper" && PlayerInput != "rock" && PlayerInput != "scissors" && PlayerInput != "paper");
}

void GuessTheNumber(int& points, int& n)
{
    int numberToGuess = rand() % 101;
    int attempts = 0;

    cout << "Please, try to guess the number between 0 and 100: " << endl;

    do
    {
        SafeInputForInt(n);

        if (n < numberToGuess)
        {
            cout << "Higher." << endl;
        }
        else if (n > numberToGuess)
        {
            cout << "Lower." << endl;
        }

        attempts++;

    } while (n != numberToGuess || n < 0 || n > 100);

    points = (points + 5) - attempts;
    cout << "Congrats! The number was: " << numberToGuess << " ,and you achieved it in " << attempts << " attempts." << " that leaves you with: " << points << " dollars." << endl;
}

void PrintBoard(char board[])
{
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "---+---+---" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
    cout << "\n";
}

int CheckWin(char board[])
{
    // Rows
    if (board[0] == board[1] && board[1] == board[2]) return 1;
    if (board[3] == board[4] && board[4] == board[5]) return 1;
    if (board[6] == board[7] && board[7] == board[8]) return 1;

    // Columns
    if (board[0] == board[3] && board[3] == board[6]) return 1;
    if (board[1] == board[4] && board[4] == board[7]) return 1;
    if (board[2] == board[5] && board[5] == board[8]) return 1;

    // Diagonals
    if (board[0] == board[4] && board[4] == board[8]) return 1;
    if (board[2] == board[4] && board[4] == board[6]) return 1;

    return 0; // Returns 0 if no one has won yet
}

void TickTackToe(int& points)
{
    char board[9] = { '1', '2', '3', '4', '5', '6', '7', '8', '9' };
    int choice;
    int turns = 0;
    bool playerTurn = true; // True = Player, False = CPU

    cout << "\n--- Welcome to Tic-Tac-Toe! ---" << endl;
    cout << "You are 'X', the Casino is 'O'. Win 20 dollars, or lose 20!" << endl;

    while (turns < 9)
    {
        PrintBoard(board);

        if (playerTurn)
        {
            cout << "Your turn! Choose a spot (1-9): " << endl;
            SafeInputForInt(choice);
            choice--;

            if (choice < 0 || choice > 8 || board[choice] == 'X' || board[choice] == 'O')
            {
                cout << "Invalid move! Spot is taken or out of bounds. Try again." << endl;
                continue;
            }

            board[choice] = 'X';
        }
        else
        {
            cout << "Casino's turn..." << endl;
            do {
                choice = rand() % 9;
            } while (board[choice] == 'X' || board[choice] == 'O');

            board[choice] = 'O';
        }

        // Check if the last move won the game
        if (CheckWin(board))
        {
            PrintBoard(board);
            if (playerTurn)
            {
                cout << "You win! You take 20 dollars from the Casino." << endl;
                points += 20;
            }
            else
            {
                cout << "Casino wins! You lose 20 dollars." << endl;
                points -= 20;
            }
            return; // Exit the game and return to the main menu
        }

        playerTurn = !playerTurn; // Swap turns
        turns++; // Increment turn counter
    }

    PrintBoard(board);
    cout << "It's a draw! No money exchanged. You still have: " << points << " dollars." << endl;
}

void RPS(int& points)
{
    string playerChoice;
    string choices[] = { "Rock", "Paper", "Scissors" };

    cout << "\n--- Rock, Paper, Scissors ---" << endl;
    cout << "Win 10 dollars, or lose 10!" << endl;
    SafeInputForRPS(playerChoice);

    // Normalize player input to Title Case so we can compare it easily
    if (playerChoice == "rock") playerChoice = "Rock";
    if (playerChoice == "paper") playerChoice = "Paper";
    if (playerChoice == "scissors") playerChoice = "Scissors";

    int cpuIndex = rand() % 3;
    string cpuChoice = choices[cpuIndex];

    cout << "The Casino plays: " << cpuChoice << "!" << endl;

    if (playerChoice == cpuChoice)
    {
        cout << "It's a tie! No money exchanged." << endl;
    }
    else if ((playerChoice == "Rock" && cpuChoice == "Scissors") ||
        (playerChoice == "Paper" && cpuChoice == "Rock") ||
        (playerChoice == "Scissors" && cpuChoice == "Paper"))
    {
        cout << "You win! You take 10 dollars from the Casino." << endl;
        points += 10;
    }
    else
    {
        cout << "Casino wins! You lose 10 dollars." << endl;
        points -= 10;
    }
    cout << "You now have: " << points << " dollars." << endl;
}

int main()
{
    srand(time(0));

    int choice = 0;
    int points = 100;
    int n;

    cout << "Welcome to the Casino! You're entering with 100 dollars, make sure not to lose them!" << endl;

    while (choice != 4)
    {
        cout << "Please choose a game to play: " << endl;
        cout << "1. Guess the Number." << endl;
        cout << "2. Rock, Paper and Scissors." << endl;
        cout << "3. Tick Tack Toe." << endl;
        cout << "4. Exit." << endl;

        do
        {
            cout << "Make sure your choice is between 1-4!" << endl;
            SafeInputForInt(choice);
        } while (choice < 1 || choice > 4);

        switch (choice)
        {
        case 1: GuessTheNumber(points, n);
            break;
        case 2: RPS(points);
            break;
        case 3: TickTackToe(points);
            break;
        case 4: cout << "Thank you for playing!" << endl;
            break;
        }
    }

    return 0;

}
