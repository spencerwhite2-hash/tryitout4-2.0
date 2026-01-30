#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

int playerHealth = 100;
int monsterHealth = 120;

int getMenuChoice(); 
	void attack(int& monsterHealth, int& playerHealth);
	void heal(int& playerHealth);

int main() {

	int choice;

	cout << "Player HP " << playerHealth << endl;
	cout << "Monster HP " << monsterHealth << endl;

	srand(static_cast<unsigned int>(time(0)));

	choice = getMenuChoice();


		switch(choice) {
			case 1:
				attack(monsterHealth, playerHealth);
				cout << "Player HP " << playerHealth << endl;
				cout << "Monster HP " << monsterHealth << endl;
				break;
			case 2:
				heal(playerHealth);
				break;
			case 3:
				return false;
			default:
				return true;
	}

	return 0;
}

bool

void attack(int& monsterHealth, int& playerHealth) {
	int playerDamage = (rand() % 20) + 1;
	int monsterDamage = (rand() % 20) + 1;
	monsterHealth -= playerDamage;
	playerHealth -= monsterDamage;
	cout << "You attack the monster for " << playerDamage << " damage!" << endl;
	cout << "The monster attacks you for " << monsterDamage << " damage!" << endl;
}

void heal(int& playerHealth) {
	int healHP = (rand() % 20) + 1;
	int monsterDamage = (rand() % 20) + 1;
	healHP += playerHealth;
	playerHealth -= monsterDamage;
	cout << "You healed for " << healHP << " health" << endl;
	cout << "The monster attacks you for " << monsterDamage << " damage!" << endl;
}

int getMenuChoice(){

	int choice;
		
		cout << " Choose your move\n";
		cout << "1. Attack\n";
		cout << "2. heal\n";
		cout << "3. Quit\n";

		cin >> choice;
		return choice;
	}
// Please have more than one function. At least one of them passing a value by reference :)