#include <iostream>
#include <string>

class Employee {
public:
	int id;
	std::string name;
	std::string lastname;

void introduceYourself(Employee &p) { //czemu tutaj tak?

	std::cout << "jak masz na imie?"<< std::endl;
	std::cin >> p.name;
	std::cout << "jak masz na nazwisko?" << std::endl;
	std::cin >> p.lastname;

	};

void tellYourName(Employee& p) { // tak samo dzlaczefo

	std::cout << "Moje imie to " << p.name << std::endl;
	std::cout << "Moje nazwisko to " << p.lastname << std::endl;

	};

void getID() {

	std::cout << "nadaj ID: "<<std::endl;
	std::cin >> id;

	};
void giveID() {

	std::cout << "moje ID to: "<<id<<std::endl;

	};
};




class Programmer : public Employee {

	private:

		int extras;
		int pension = 5000;

	public:
		
			void payCheck() {//jak cofnac taba calosc?

				std::cout << "nadaj bonusy: " << std::endl;
				std::cin >> extras;
				int fullPension = pension + extras;
				std::cout << "Wyplata ustawiona na: " << fullPension << std::endl;

			};

			
			void prepareAll() {

				getID();//czemu bez *this
				introduceYourself(*this);
				payCheck();
				tellYourName(*this);
				giveID();

			};

		};



class Manager : public Employee {
	
	private:

		int nuberOfEmplyees;
		int pension = 5000;

	public:

		int howManyEmployees() {

			std::cout << "iloma pracownikami zarzadzasz?: " << std::endl;
			std::cin >> nuberOfEmplyees;
			return nuberOfEmplyees;

		}

		void payCheck() {
			
			int fullPension = howManyEmployees() * 100 + pension;
			std::cout<<"Wyplata ustawiona na: " << fullPension << std::endl;
		};


		void prepareAll() {

			getID();
			introduceYourself(*this);
			payCheck();
			tellYourName(*this);
			giveID();

		};


	};


int main() {


	Manager managerm1;
	managerm1.prepareAll();

	return 0;

};


