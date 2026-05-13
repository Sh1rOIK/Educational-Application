#include <iostream>

float calculate() {
	char op;
	float a, b;
	float result = 0;
	std::cout << "a: ";
	std::cin >> a;
	std::cout << "b: ";
	std::cin >> b;
	std::cout << "op: ";
	std::cin >> op;

	switch (op)
	{
	case '+': result = a + b; break;
	case '-': result = a - b; break;
	case '*': result = a * b; break;
	case '/': result = a / b;
		if (a == 0 || b == 0) {
			std::cout << "Divide zero\n";
		}; break;
	default:
		std::cout << "Error operation\n";
		break;
	}
	std::cout << "Result operation: " << result << std::endl;

	return result;
}
void temperature() {
	float celc;
	float farn;
	float result;
	char choice;

	std::cout << "Choose transale\n";
	std::cout << "1.Celsius to Fahrenheit\n";
	std::cout << "2.Fahrenheit to Celsius\n";
	std::cout << "Choice: ";
	std::cin >> choice;

	if (choice == '1') {
		std::cout << "Celsius to Fahrenheit\n"; //(celc * 1.8) + 32
		std::cout << "Celc: ";
		std::cin >> celc;
		celc = (celc * 1.8) + 32;
		std::cout << "Res: " << celc;
		result = celc;
	}
	else if (choice == '2') {
		std::cout << "Fahrenheit to Celsius\n"; //(farn - 32) / 1.8;
		std::cout << "Farn: ";
		std::cin >> farn;
		farn = (farn - 32) / 1.8;
		std::cout << "Res: " << farn;
		result = farn;
	}
	else {
		std::cout << "Error input or not";
	}
	
}
void calcFigure() {
	float length, width;
	std::cout << "Length: ";
	std::cin >> length;
	std::cout << "Width: ";
	std::cin >> width;

	std::cout << "Area: " << length * width << std::endl;
	std::cout << "Perimeter: " << (length + width) * 2 << std::endl;

}
void parity() {
	int number;
	std::cout << "number: ";
	std::cin >> number;

	if (number % 2 == 0) {
		std::cout << "number is parity\n";
	}
	else {
		std::cout << "number isn't parity\n";
	}
}

int main() {
	std::cout << "=== Educational App ===\n";
	char func;
	std::cout << "Input func op\n";
	std::cout << "1.Calculator\n";
	std::cout << "2.Transale temperature\n";
	std::cout << "3.Area and perimeter\n";
	std::cout << "4.Parity of number\n";
	std::cout << "input: ";

	std::cin >> func;

	switch (func)
	{
	case '1':calculate(); break;
	case '2':temperature(); break;
	case '3':calcFigure();  break;
	case '4':parity(); break;
	default:
		std::cout << "Error input";
		break;
	}
	return 0;
}
