#include <iostream>
#include <iomanip>

void printMatrix(int** matrix, const int ROWS, const int COLUMNS) {
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLUMNS; j++) {
			std::cout << std::setw(5) << matrix[i][j];
		}
		std::cout << std::endl;
	}
}

void fillMatrix(int** matrix, const int ROWS, const int COLUMNS) {
	int value;
	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLUMNS; j++) {
			std::cout << "a" << i << j << " = "; std::cin >> value;
			matrix[i][j] = value;
		}
	}	
}

void swap(int& value1, int& value2) {
	int buffer = value1;
	value1 = value2;
	value2 = buffer;
}

void moveRight(int** matrix, const int ROWS, const int COLUMNS, int x) {

	int* temp_row = new int[COLUMNS];

	for (int i = 0; i < ROWS; i++) {
		for (int j = 0; j < COLUMNS; j++) {
			temp_row[(j + x) % COLUMNS] = matrix[i][j];
		}

		for (int j = 0; j < COLUMNS; j++) {
			matrix[i][j] = temp_row[j];
		}
	}

	delete[] temp_row;
}

void moveDown(int** matrix, const int ROWS, const int COLUMNS, int x) {
	int* temp_column = new int[ROWS];

	for (int j = 0; j < COLUMNS; j++) {
		for (int i = 0; i < ROWS; i++) {
			temp_column[(i + x) % ROWS] = matrix[i][j];
		}

		for (int i = 0; i < ROWS; i++) {
			matrix[i][j] = temp_column[i];
		}
	}

	delete[] temp_column;
}

int getMostZerosRow(int** matrix, const int ROWS, const int COLUMNS) {
	
	int max_zeros_found = -1;
	int max_row_index = 0;
	
	for (int i = 0; i < ROWS; i++) {
		int zero_counter = 0;
		for (int j = 0; j < COLUMNS; j++) {
			if (matrix[i][j] == 0)
				zero_counter++;
		}

		if (zero_counter > max_zeros_found) {
			max_zeros_found = zero_counter;
			max_row_index = i;
		}
	}

	return max_row_index;
}

int main() {
	const int ROWS = 3, COLUMNS = 3;

	int** matrix = new int* [ROWS];
	for (int i = 0; i < ROWS; i++) matrix[i] = new int[COLUMNS];

	fillMatrix(matrix, ROWS, COLUMNS);
	printMatrix(matrix, ROWS, COLUMNS);

	std::cout << std::endl;
	
	int loop_repeats;
	std::cout << "Enter a count repeats: "; std::cin >> loop_repeats;


	for (int i = 0; i < loop_repeats; i++) {
		short choice;
		int x;
		std::cout << "1. Right.\n" << "2. Down."; std::cin >> choice;
		std::cout << "x = "; std::cin >> x;

		switch (choice) {
		case 1:
			moveRight(matrix, ROWS, COLUMNS, x);
			break;

		case 2:
			moveDown(matrix, ROWS, COLUMNS, x);
			break;
		}
		
		printMatrix(matrix, ROWS, COLUMNS);
		std::cout << std::endl;

		int most_zeros_row = getMostZerosRow(matrix, ROWS, COLUMNS);
		std::cout << "Most zeros row index: " << most_zeros_row << std::endl;
	}
	//printMatrix(matrix, ROWS, COLUMNS);

	for (int i = 0; i < ROWS; i++) delete[] matrix[i];
	delete[] matrix;
	return 0;
}