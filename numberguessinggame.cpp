#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

using namespace std;

int main() {
    int numberToGuess, userGuess, attempts = 0;

    // Seed random number generator
    srand(time(0));
    numberToGuess = rand() % 100 + 1;  // Random number between 1 and 100

    cout << "🎯 Welcome to the Number Guessing Game!" << endl;
    cout << "Guess a number between 1 and 100." << endl;

    // Game loop
    do {
        cout << "Enter your guess: ";
        cin >> userGuess;
        attempts++;

        if(userGuess > numberToGuess) {
            cout << "Too high! Try again.\n";
        } else if(userGuess < numberToGuess) {
            cout << "Too low! Try again.\n";
        } else {
            cout << "🎉 Congratulations! You guessed it in " << attempts << " attempts.\n";
        }

    } while(userGuess != numberToGuess);

    return 0;
}