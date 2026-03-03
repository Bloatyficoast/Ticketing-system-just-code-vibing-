#include <iostream>
#include <string>



int main()
{
	while (true) {
		std::cout << "---------------------" << std::endl;
		std::cout << "   Ticketing System  " << std::endl;
		std::cout << "---------------------" << std::endl;
		std::cout << "*Speeding            " << std::endl;
		std::cout << "*Illegal_Parking     " << std::endl;
		std::cout << "*Overloading         " << std::endl;
		std::cout << "*Exit                " << std::endl;
		std::cout << "---------------------" << std::endl;

		std::string violations;

		double speeding = 500.0;
		double Illegal_Parking = 400.0;
		double Overloading = 300.0;

		std::cin >> violations;

		if (violations == "speeding") {

			double speed = 0.0;
			std::cout << "Enter the speed the suspect had: ";
			std::cin >> speed;
			std::cout << "The suspect " << speed << " Is over the speed limit he/she will be fine by $" << speed * speeding << std::endl;
		}
		else if (violations == "illegal_parking") {

			int parkinghour = 0; 
			std::cout << "Enter how many hours the car illegally parked: ";
			std::cin >> parkinghour;
			std::cout << "The car is parked too overdue. The car will be fined by $" << parkinghour * Illegal_Parking << std::endl;
		}
		else if (violations == "Overloading") {

			int person = 0;
			std::cout << "Enter how many person in the motor vehicle: ";
			std::cin >> person;
			std::cout << "The driver will be fine because his/her passenger was above maximum. they will be fined by $" << person * Overloading << std::endl;
		}
		else if (violations == "exit") {

			std::cout << "Goodbye!";

			break;

		}

		else {
			std::cout << "Error! Try again" << std::endl;
		}
	}

	return 1;

}
