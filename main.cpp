#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "I'm thinking of a number between 1 and 100." << endl;
    cout << "You have 5 chances to guess the correct number." << endl;

    cout << "Please select the difficulty level:" << endl;
    cout << "1. Easy (10 chances)" << endl;
    cout << "2. Medium (5 chances)" << endl;
    cout << "3. Hard (3 chances)" << endl;
    
    cout << "\nEnter your choice: ";
    int difficulty = 0;
    cin >> difficulty;
    int chances = 0;

    if (difficulty < 1 || difficulty > 3) {
        cout << "Enter a correct difficulty";
        return 1;
    }

    difficulty == 1 ? chances = 10 : difficulty == 2 ? chances = 5 : chances = 3;
    
    cout << "Great! You have selected the " << (difficulty == 1 ? "Easy" : difficulty == 2 ? "Medium" : "Hard") << " difficulty level." << endl;
    cout << "Let's start the game!" << endl;
    
    bool running = true;
    srand(static_cast<unsigned int>(time(0)));
    int number = (rand() % 100) + 1;
    int guess = 0;
    int actualLoop = 0;

    while (running == true)
    {
        if (actualLoop >= chances) {
            running = false;
            break;
        }

        cout << "\nEnter your guess: ";
        cin >> guess;
        actualLoop++;

        if (guess == number) {
            cout << "Congratulations! You guessed the correct number in " << actualLoop << " attempts." << endl;
            running = false;
            break;
        }

        if (guess > number) {
            cout << "Incorrect! The number is less than " << guess << endl;
        }

        if (guess < number) {
            cout << "Incorrect! The number is greater than " << guess << endl;
        }

    }   

    return 0;
}