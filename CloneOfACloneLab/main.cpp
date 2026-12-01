#include <string>
#include <ctime>
#include <cstdlib>
#include <iostream>

class Person {
private:
	std::string name;
	int age;
	int height;
	int depth = 0;
public:
	Person(std::string n, int a, int h) : name(n), age(a), height(h) {}

	Person(const Person& other) {
		name = other.name;
		age = other.age;
		height = other.height;
		depth = other.depth + 1;
		
		if (std::rand() % 100 < depth * 10) {
			int randomNumber = std::rand() % 100 + 1;
			name += static_cast<char>('a' + (std::rand() % 26));
			age += randomNumber;
			height += randomNumber;
		}
	}

	Person& operator=(const Person& other) {
		name = other.name;
		age = other.age;
		height = other.height;			
		depth = other.depth + 1;

		if (std::rand() % 100 < depth * 10) {
			int randomNumber = std::rand() % 100 + 1;
			name += static_cast<char>('a' + (std::rand() % 26));
			age += randomNumber;
			height += randomNumber;
		}
		
		return *this;
	}

	void print() const {
		std::cout << "Name: " << name << '\n'
		          << "Age: " << age << '\n'
		          << "Height: " << height << '\n'
		          << "Depth: " << depth << "\n\n";
 	}
};

int main() {
	std::srand(std::time(nullptr));
	
	Person p1 = Person("John", 23, 6);
	p1.print();

	Person p2 = Person(p1);
	p2.print();

	Person p3 = Person(p2);
	p3.print();

	Person p4("name", 0, 0);
	p4 = p3;
	p4.print();

	Person p5 = Person(p4);
	p5.print();

	Person p6 = Person(p5);
	p6.print();

	Person p7 = Person(p6);
	p7.print();

	Person p8 = Person(p7);
	p8.print();

	Person p9 = Person(p8);
	p9.print();

	Person p10 = Person(p9);
	p10.print();

	Person p11 = Person(p10);
	p11.print();

	Person p12 = Person(p11);
	p12.print();

	Person p13 = Person(p12);
	p13.print();

	return 0;
}