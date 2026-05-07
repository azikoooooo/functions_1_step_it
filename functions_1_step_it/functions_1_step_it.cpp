#include <iostream>

using namespace std;

void numbers_divisible_by_3_not_5() {
	int say = 0;
	int list[10];
	for (int i = 0; i < 10; i++) {
		list[i] = rand() % 100 + 1;
		if (list[i] % 3 == 0 && list[i] % 5 != 0) {
			say++;
		}
	}
	cout << "Tapsiriq 1: Say = " << say << endl;
}

void sum_after_first_negative() {
	int list[10];
	int cem = 0;
	bool tapildi = false;
	for (int i = 0; i < 10; i++) {
		list[i] = rand() % 41 - 10;
	}
	for (int i = 0; i < 10; i++) {
		if (tapildi) {
			cem += list[i];
		}
		else if (list[i] < 0) {
			tapildi = true;
		}
	}
	cout << "Tapsiriq 2: Cem = " << cem << endl;
}

void sum_after_first_positive() {
	int list[10];
	int cem = 0;
	bool tapildi = false;
	for (int i = 0; i < 10; i++) {
		list[i] = rand() % 51 - 30;
	}
	for (int i = 0; i < 10; i++) {
		if (tapildi) {
			cem += list[i];
		}
		else if (list[i] > 0) {
			tapildi = true;
		}
	}
	cout << "Tapsiriq 3: Cem = " << cem << endl;
}

void find_max_and_min() {
	int list[20];
	for (int i = 0; i < 20; i++) {
		list[i] = rand() % 100;
	}
	int max = list[0];
	int min = list[0];
	for (int i = 1; i < 20; i++) {
		if (list[i] > max) max = list[i];
		if (list[i] < min) min = list[i];
	}
	cout << "Tapsiriq 4: Max = " << max << ", Min = " << min << endl;
}

void calculate_digit_percentages() {
	int list[20];
	float bir = 0, iki = 0, uc = 0;
	for (int i = 0; i < 20; i++) {
		list[i] = rand() % 200 + 1;
		if (list[i] < 10) bir++;
		else if (list[i] < 100) iki++;
		else uc++;
	}
	cout << "Tapsiriq 5:" << endl;
	cout << "1 reqemli: " << (bir / 20) * 100 << "%" << endl;
	cout << "2 reqemli: " << (iki / 20) * 100 << "%" << endl;
	cout << "3 reqemli: " << (uc / 20) * 100 << "%" << endl;
}

int main() {
	srand(0);

	numbers_divisible_by_3_not_5();
	sum_after_first_negative();
	sum_after_first_positive();
	find_max_and_min();
	calculate_digit_percentages();

	return 0;
}