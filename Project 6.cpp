//Tiffany Redd
//CMPSCI 1250
//Project 6

//This project will demo a game of rock, paper, and scissors, to show fun with srand().

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void game1(int, int); // User selects 1.
void game2(int, int); // User selects 2.
void game3(int, int); // User selects 3.

// Main game function.
int main() {

	unsigned seed = time(0);
	srand(seed);

	// Menu choices
	const int ROCK = 1, PAPER = 2, SCISSORS = 3;

	// Variables
	int userSelect;		// User input for menu choice.
	char replay;		// To hold Y or N input for replaying game.

	do
	{
		int computerSelect = (rand() % 3) + 1;	// Generate new random number.

		// Menu
		cout << "Welcome to Rock-Paper-Scissors\n\n";
		cout << "Choose from the following:\n";
		cout << "1. Rock\n";
		cout << "2. Paper\n";
		cout << "3. Scissors\n\n";
		cout << "Selection: ";
		cin >> userSelect;

		// Validate menu choice
		while (userSelect < ROCK || userSelect > SCISSORS)
		{
			cout << "Please enter a valid menu choice: ";
			cin >> userSelect;
		}

		if (userSelect == ROCK)
		{
			game1(userSelect, computerSelect);
			cout << "Would you like to play again? (Y/N) " << endl;
			cin >> replay;
		}
		if (userSelect == PAPER)
		{
			game2(userSelect, computerSelect);
			cout << "Would you like to play again? (Y/N) " << endl;
			cin >> replay;
		}
		if (userSelect == SCISSORS)
		{
			game3(userSelect, computerSelect);
			cout << "Would you like to play again? (Y/N) " << endl;
			cin >> replay;
		}
	}
	while (replay == 'Y' || replay == 'y');
	return 0;
}

// Function if user selects ROCK (1).
void game1(int user, int computer)
{
	if (computer == 1)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "It's a tie!" << endl;
	}
	else if (computer == 2)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You lose!" << endl;
	}
	else if (computer == 3)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You win!" << endl;
	}
}
// Function if user selects PAPER (2).
void game2(int user, int computer)
{
	if (computer == 1)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You win!" << endl;
	}
	else if (computer == 2)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "It's a tie!" << endl;
	}
	else if (computer == 3)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You lose!" << endl;
	}
}
// Function if user selects SCISSORS (3).
void game3(int user, int computer)
{
	if (computer == 1)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You lose!" << endl;
	}
	else if (computer == 2)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "You win!" << endl;
	}
	else if (computer == 3)
	{
		cout << "You selected " << user << "." << endl;
		cout << "The computer selected " << computer << "." << endl;
		cout << "It's a tie!" << endl;
	}
}
