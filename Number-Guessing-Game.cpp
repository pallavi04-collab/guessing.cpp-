#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); 
    int number = rand() % 100 + 1; // Random number between 1-100
    int guess, attempts = 0;

    cout << "Welcome to Number Guessing Game!" << endl;
    cout << "Guess the number between 1 and 100" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > number) {
            cout << "Too high! Try again." << endl;
        }
        else if (guess < number) {
            cout << "Too low! Try again." << endl;
        }
        else {
            cout << "?? Correct! You guessed it in " << attempts << " attempts." << endl;
        }

    } while (guess != number);

    return 0;
}

