//Tic Tac Toe Game Project

#include <iostream>
using namespace std;

int main()
{

	int i;
	int player1 = 0;
	int player2 = 0;
	int j = 0;
	int h = 0;
	int used[9];
	int count = 0;
	bool gameover = false;
	bool valid_num = false;
	char row1[3] = { '1', '2', '3' };
	char disp1[3] = { '1', '2', '3' };
	char row2[3] = { '4', '5', '6' };
	char disp2[3] = { '4', '5', '6' };
	char row3[3] = { '7', '8', '9' };
	char disp3[3] = { '7', '8', '9' };

	cout << "This grid shows the placement of peices based on chosen number." << '\n';

	//Displaying each numbers corresponding spot on the playing board.
	for (i =0; i < 3; i++) {

		cout << row1[i];
		cout << '|';
		cout << row2[i];
		cout << '|';
		cout << row3[i];
		cout << '\n';
		if (i < 2)
			cout << '-' << ' ' << '-' << ' ' << '-';
		cout << '\n';
	}

	//Refreshing the playing board so it is empty.
	for (i = 0; i < 3; i++) {
		row1[i] = ' ';
		row2[i] = ' ';
		row3[i] = ' ';
	}

	//Section is used to just set the first pieace.
	if (count <= 3) {
		cout << "Player 1 select a number between 1 & 9." << '\n';
		cin >> player1;

		//Prevent players from putting in invalid inputs.
		while (player1  < 1 || player1 > 9) {
			cout << "Player 1 invalid input. Make another selection." << '\n';
			cin >> player1;
		}

		used[count] = player1;
		count = count + 1;
		cout << count << '\n';

		if (player1 < 4) {
			j = player1 - 1;
			row1[j] = 'x';
		}
		else if (player1 < 7) {
			j = player1 - 4;
			row2[j] = 'x';
		}
		else {
			j = player1 - 7;
			row3[j] = 'x';
		}

		//Display the playing board with a guide board to the side.
		for (i = 0; i < 3; i++) {

			cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
			if (i < 2)
				cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
		}

		cout << "Player 2 select a number between 1 & 9." << '\n';
		cin >> player2;
		while (player2 == used[count - 1] || player2 <  1 || player2 > 9) {
			cout << "Player 2 invalid input. Make another selection." << '\n';
			cin >> player2;
		}
		used[count] = player2;
		count = count + 1;
		cout << count << '\n';

		if (player2 < 4) {
			h = player2 - 1;
			row1[h] = 'o';
		}
		else if (player2 < 7) {
			h = player2 - 4;
			row2[h] = 'o';
		}
		else {
			h = player2 - 7;
			row3[h] = 'o';
		}

		for (i = 0; i < 3; i++) {

			cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
			if (i < 2)
				cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
		}
	}

	//Section is used to put pices done while also checking if the place has been used by the previous player.
	if (count > 4) {

		cout << "Player 1 select a number between 1 & 9." << '\n';
		cin >> player1;
		valid_num = false;
		while (valid_num == false) {
			if (player1 > 0 && player1 < 10) {
				valid_num = true;
			}
			else {
				cout << "Player 1 invalid selection. Make another selection." << '\n';
				cin >> player1;
			}
			for (i = 0; i < count; i++) {
				if (used[i] == player1) {
					cout << "Player 1 invalid selection. Make another selection." << '\n';
					cin >> player1;
				}
			}
		}

		used[count] = player1;
		count = count + 1;

		if (player1 < 4) {
			j = player1 - 1;
			row1[j] = 'x';
		}
		else if (player1 < 7) {
			j = player1 - 4;
			row2[j] = 'x';
		}
		else {
			j = player1 - 7;
			row3[j] = 'x';
		}

		for (i = 0; i < 3; i++) {

			cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
			if (i < 2)
				cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
		}

		cout << "Player 2 select a number between 1 & 9." << '\n';
		cin >> player2;
		valid_num = false;
		while (valid_num == false) {
			if (player2 > 0 && player2 < 10) {
				valid_num = true;
			}
			else {
				cout << "Player 2 invalid selection. Make another selection." << '\n';
				cin >> player2;
			}
			for (i = 0; i < count; i++) {
				if (used[i] == player2) {
					cout << "Player 2 invalid selection. Make another selection." << '\n';
					cin >> player2;
				}
			}
		}
		used[count] = player2;
		count = count + 1;

		if (player2 < 4) {
			h = player2 - 1;
			row1[h] = 'o';
		}
		else if (player2 < 7) {
			h = player2 - 4;
			row2[h] = 'o';
		}
		else {
			h = player2 - 7;
			row3[h] = 'o';
		}

		for (i = 0; i < 3; i++) {

			cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
			if (i < 2)
				cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
		}
	}

	//Section continues the last section's process now adding a check to see if a player won the match.
	while (gameover == false) {

		cout << "Player 1 select a number between 1 & 9." << '\n';
		cin >> player1;
		valid_num = false;
		while (valid_num == false) {
			if (player1 > 0 && player1 < 10) {
				valid_num = true;
			}
			else {
				cout << "Player 1 invalid selection. Make another selection." << '\n';
				cin >> player1;
			}
			for (i = 0; i < count; i++) {
				if (used[i] == player1) {
					cout << "Player 1 invalid selection. Make another selection." << '\n';
					cin >> player1;
				}
			}
		}
		used[count] = player1;
		count = count + 1;

		if (player1 < 4) {
			j = player1 - 1;
			row1[j] = 'x';
		}
		else if (player1 < 7) {
			j = player1 - 4;
			row2[j] = 'x';
		}
		else {
			j = player1 - 7;
			row3[j] = 'x';
		}

		//Checks the rows dependant that Plays 1's piece is presen in that spot. This loop only checks 5 out of the 9 spots for a winner.
		//Same process is repeated for Player 2 on their turn.
		for (i = 0; i < 3; i++) {
			if (i == 0) {
				if (row1[i] == 'x') {
					if (row1[i] == row1[i + 1] && row1[i] == row1[i + 2]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
					if (row1[i] == row2[i] && row1[i] == row3[i]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
					if (row1[i] == row2[i + 1] && row1[i] == row3[i + 2]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
				}
				if (row2[i] == 'x') {
					if (row2[i] == row2[i + 1] && row2[i] == row2[i + 2]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
				}
				if (row3[i] == 'x') {
					if (row3[i] == row3[i + 1] && row3[i] == row3[i + 2]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
					if (row3[i] == row2[i + 1] && row3[i] == row1[i + 2]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
				}
			}
			if (i == 1) {
				if (row1[i] == 'x') {
					if (row1[i] == row2[i] && row1[i] == row3[i]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
				}
			}
			if(i == 2) {
				if (row1[i] == 'x') {
					if (row1[i] == row2[i] && row1[i] == row3[i]) {
						gameover = true;
						cout << "Player 1 Wins!!!" << '\n';
					}
				}
			}
		}

		for (i = 0; i < 3; i++) {

			cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
			if (i < 2)
				cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
			}

		//If after 'count' = 9, and there are no winners, then 'gameover' is set to true and we have no winner.
		if (count == 9) {
			cout << "Game over. There is no winner." << '\n';
			gameover = true;
		}

		//In the case variable 'gameover' is still false, then Player 2 will select a spot. If 'gameover' is true, Player 2 will not go 
		//and the game is over.
		if (gameover != true) {
				cout << "Player 2 select a number between 1 & 9." << '\n';
				cin >> player2;
				valid_num = false;
				while (valid_num == false) {
					if (player2 > 0 && player2 < 10) {
						valid_num = true;
					}
					else {
						cout << "Player 2 invalid selection. Make another selection." << '\n';
						cin >> player2;
					}
					for (i = 0; i < count; i++) {
						if (used[i] == player2) {
							cout << "Player 2 invalid selection. Make another selection." << '\n';
							cin >> player2;
						}
					}
				}
				used[count] = player2;
				count = count + 1;

				if (player2 < 4) {
					h = player2 - 1;
					row1[h] = 'o';
				}
				else if (player2 < 7) {
					h = player2 - 4;
					row2[h] = 'o';
				}
				else {
					h = player2 - 7;
					row3[h] = 'o';
				}

				for (i = 0; i < 3; i++) {
					if (i == 0) {
						if (row1[i] == 'o') {
							if (row1[i] == row1[i + 1] && row1[i] == row1[i + 2]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
							if (row1[i] == row2[i] && row1[i] == row3[i]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
							if (row1[i] == row2[i + 1] && row1[i] == row3[i + 2]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
						}
						if (row2[i] == 'o') {
							if (row2[i] == row2[i + 1] && row2[i] == row2[i + 2]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
						}
						if (row3[i] == 'o') {
							if (row3[i] == row3[i + 1] && row3[i] == row3[i + 2]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
							if (row3[i] == row2[i + 1] && row3[i] == row1[i + 2]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
						}
					}
					if (i == 1) {
						if (row1[i] == 'o') {
							if (row1[i] == row2[i] && row1[i] == row3[i]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
						}
					}
					if(i == 2) {
						if (row1[i] == 'o') {
							if (row1[i] == row2[i] && row1[i] == row3[i]) {
								gameover = true;
								cout << "Player 2 Wins!!!" << '\n';
							}
						}
					}
				}

				for (i = 0; i < 3; i++) {

					cout << row1[i] << '|' << row2[i] << '|' << row3[i] << '\t' << '\t' << disp1[i] << '|' << disp2[i] << '|' << disp3[i] << '\n';
					if (i < 2)
						cout << '-' << ' ' << '-' << ' ' << '-' << '\t' << '\t' << '-' << ' ' << '-' << ' ' << '-' << '\n';
				}
			}
	}

	return 0;
}

