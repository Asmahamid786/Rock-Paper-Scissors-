#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Seed the random number generator with current time
    srand(time(0));

    int userChoice;
    int computerChoice = (rand() % 3) + 1; // 1: Rock, 2: Paper, 3: Scissors
    char playAgain;

    do {
        cout << "=====================================" << endl;
        cout << "    ROCK PAPER SCISSORS GAME       " << endl;
        cout << "=====================================" << endl;
        cout << "1. Rock" << endl;
        cout << "2. Paper" << endl;
        cout << "3. Scissors" << endl;
        cout << "Enter your choice (1-3): ";
        cin >> userChoice;

        // Display Computer's Move
        cout << "Computer chose: ";
        if (computerChoice == 1) cout << "Rock" << endl;
        else if (computerChoice == 2) cout << "Paper" << endl;
        else cout << "Scissors" << endl;

        // Determine the Winner
        if (userChoice == computerChoice) {
            cout << "Result: It's a Tie!" << endl;
        } 
        else if ((userChoice == 1 && computerChoice == 3) || 
                 (userChoice == 2 && computerChoice == 1) || 
                 (userChoice == 3 && computerChoice == 2)) {
            cout << "Result: You Win! Congratulations!" << endl;
        } 
        else {
            cout << "Result: Computer Wins! Better luck next time." << endl;
        }

        cout << "-------------------------------------" << endl;
        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;
        
        // Reset computer choice for the next round
        computerChoice = (rand() % 3) + 1;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thank you for playing!" << endl;

    return 0;
}
