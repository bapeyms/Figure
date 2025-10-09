#include <iostream>
using namespace std;

// класс "точка"
class Point
{
	// кооординаты
	int X;
	int Y;
public:
	//конструктор
	Point() 
	{
		X = Y = 0;
	}

	//установка координат
	void SetPoint(int iX, int iY) 
	{
		X = iX;
		Y = iY;
	}

	//демонстрация координат
	void Show() 
	{
		cout << "X: " << X << "\t" << "Y: " << Y << "\n\n";
	}
};
//класс фигура
class Figura {

	// агрегация точки
	// (координаты углов)
	Point* obj;

	// количество углов
	int count;
	// цвет фигуры
	int color;

public:

	//конструктор
	Figura() {
		count = color = 0;
		obj = NULL;
	}
	// создание фигуры
	void CreateFigura(int cr, int ct) {
		// если углов меньше трех - это не фигура
		if (ct < 3) exit(0);
		//инициализация цвета и количества углов
		count = ct;
		color = cr;
		// выдделение памяти под массив точек
		obj = new Point[count];
		if (!obj) exit(0);

		//установка координат точек
		int tempX, tempY;
		for (int i = 0; i < count; i++) {
			cout << "Point #" << i + 1 << endl;
			cout << "Set X: ";
			cin >> tempX;
			cout << "Set Y: ";
			cin >> tempY;
			obj[i].SetPoint(tempX, tempY);
			cout << endl;
		}
	}

	//показ фигуры
	void ShowFigura() {
		cout << "1) Colour: " << color << "\n\n2) Points: " << count << "\n\n";
		for (int i = 0; i < count; i++) {
			obj[i].Show();
		}
	}

	//если фигура была очистить память
	~Figura() {
		if (obj != NULL) delete[]obj;
	}
};

class Picture
{
	Figura* figures;
	int numberOfFigures;
public:
	Picture() :figures(nullptr), numberOfFigures(0) {}

	void CreatePicture(int number)
	{
		numberOfFigures = number;
		figures = new Figura[numberOfFigures];
		if (!figures)
		{
			exit(0);
		}
		int colour, points;
		for (int i = 0; i < numberOfFigures; i++)
		{
			cout << "Enter colour (number): ";
			cin >> colour;
			cout << "Enter quantity of points (more than 3): ";
			cin >> points;
			cout << endl;
			figures[i].CreateFigura(colour, points);
		}
	}

	void ShowPicture()
	{
		cout << "- PICTURES -" << endl;
		for (int i = 0; i < numberOfFigures; i++)
		{
			cout << "Picture #" << i + 1 << endl;
			figures[i].ShowFigura();
		}
	}

	~Picture()
	{
		delete[] figures;
	}
};
//Ваша задача добавить к программе класс, который будет содержать в себе несколько объектов класса фигура, создавая тем самым композицию.

int main() 
{
	cout << "--- FIGURES ---" << endl;
	Picture pic;
	int number;
	cout << "Enter a number of figures: ";
	cin >> number;
	pic.CreatePicture(number);
	pic.ShowPicture();
}
