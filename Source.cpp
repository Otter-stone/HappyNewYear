#include <iostream>
#include <conio.h>

int main(){
	setlocale(LC_CTYPE, "rus");
	std::cout << "ХоХоХо" << std::endl;
	std::cout << "Доведи дед мороза до дома" << std::endl;
	std::cout << "Управление: WASD" << std::endl;
	char FatherChristmas = '@';
	char house = 'H';

	bool game = true;

	char arr[8][6]{
		{'-', '-', '-', '-', '-', '-'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'|', ' ', ' ', ' ', ' ', '|'},
		{'-', '-', '-', '-', '-', '-'}
	};

	int x = 2, y = 3;
	arr[y][x] = FatherChristmas;

	int homeX = 4, homeY = 5;
	arr[homeY][homeX] = house;

	while (game) {
		system("cls");

		for (int i = 0; i < 8; i++) {
			for (int j = 0; j < 6; j++) {
				std::cout << arr[i][j] << " ";
			}
			std::cout << std::endl;
		}

		if (x == homeX && y == homeY) {
			std::cout << "\nУра! Дед Мороз дошел до дома!" << std::endl;
			break;
		}

        std::cout << "\nКуда идти? (WASD): ";
        char move = _getch();

        arr[y][x] = ' ';

       
        switch (move) {
        case 'w':
        case 'W':
            if (y > 1 && arr[y - 1][x] != '-') y--;
            break;
        case 's':
        case 'S':
            if (y < 6 && arr[y + 1][x] != '-') y++;
            break;
        case 'a':
        case 'A':
            if (x > 1 && arr[y][x - 1] != '|') x--;
            break;
        case 'd':
        case 'D':
            if (x < 4 && arr[y][x + 1] != '|') x++;
            break;
        case 'q': 
            game = false;
            break;
        }

        arr[y][x] = FatherChristmas;

        if (!(x == homeX && y == homeY)) {
            arr[homeY][homeX] = house;
        }
    }

	std::cout << "\nС Новым Годом!" << std::endl;

	return EXIT_SUCCESS;
}