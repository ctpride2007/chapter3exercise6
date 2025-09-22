/*
* File Name: chapter3exercise6
* Programmer: Carter Pride
* Date: 09/2025
* Purpose to determine the amount of ingrediants needed to bake a desired amount of cookies.
*/

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	const double sugar = 1.5, butter = 1.0, flour = 2.75;
	const int cookies = 48;
	int desiredCookies;

	cout << " How many cookies do you want to make? ";
	cin >> desiredCookies;

	double scale = static_cast<double>(desiredCookies) / cookies;
	double desiredSugar = sugar * scale, desiredButter = butter * scale, desiredFlour = flour * scale;

	cout << fixed << setprecision(2);
	cout << " To bake " << desiredCookies << " cookies, you will need;\n ";
	cout << "- " << desiredSugar << " cups of sugar\n ";
	cout << "- " << desiredButter << " cups of butter\n ";
	cout << "- " << desiredFlour << " cups of flour\n ";

}
