#include <iostream>
#include <ctime>
#include <cctype>

using namespace std;

int main() {
    srand(time(NULL));

    char player;
    char computer;
    int randomNum = rand() % 3;

    // Computer's Choice
    if (randomNum == 0) computer = 'r';
    else if (randomNum == 1) computer = 'p';
    else computer = 's';

   
    do {
        cout << "Enter (r)ock, (p)aper, or (s)cissors: ";
        cin >> player;
        player = tolower(player);

        if (player != 'r' && player != 'p' && player != 's') {
            cout << "Invalid input! Try again.\n";
        }
    } while (player != 'r' && player != 'p' && player != 's');

    
    cout << "Computer chose: " << computer << "\n";

    if (player == computer) {
        cout << "It's a tie!\n";
    } 
    else if ((player == 'r' && computer == 's') || 
             (player == 'p' && computer == 'r') || 
             (player == 's' && computer == 'p')) {
        cout << "You win! 🏆\n";
    } 
    else {
        cout << "Computer wins! 🤖\n";
    }

    return 0;
}