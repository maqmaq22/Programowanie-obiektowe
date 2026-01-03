#include <iostream>
#include <string>

//enum class Trees
//{
//	swierk, jodla, sosna
//};


class Tree {
	public:
		//Trees type;
		int maintancePerYear;
		int value;
		virtual int calculateValue(int height) {
			return 0;
		};
		virtual int calculateGrowth(int year1) {
			return 0;
		};
		virtual ~Tree() {};
	};


class Swierk : public Tree {
	public:


		int calculateValue(int height) override {

			value = height * 1.5;
			return value;

		};


		int calculateGrowth(int year1) override {
			int height = 0;
			if (year1 <= 10) {
				height = 5 + year1 * 45;
			}
			else {
				height = 5 + 10 * 45;
				std::cout << "swierk osiagnela swoja maksymalna wysokosc";
			}
			return height;
		};


	};


class Jodla : public Tree {
	public:


		int calculateValue(int height) override {

			value = height * 2;
			return value;

		};


		int calculateGrowth(int year1) override {
			int height = 0;
			if (year1 <= 15) {
				height = 5 + year1 * 25;
			}
			else {
				height = 5 + 15 * 25;
				std::cout << "jodla osiagnela swoja maksymalna wysokosc";
			}
			return height;
		};


	};




int main() {

	Swierk swierk;
		std::cout<<swierk.calculateGrowth(7)<<std::endl;
		//swierk.type = Trees::swierk;
		

	Jodla jodla;
		std::cout << jodla.calculateGrowth(5) << std::endl;
		//jodla.type = Trees::jodla;
};
