#include <vcl.h>
#include <tchar.h>
#include <algorithm>
#include <iostream>
#include <string>

class Person
{
private:
    std::string PersonName;
    int Age;

public:
    Person(const std::string & name, int age) : PersonName(name), Age(age) {};

    // Getter for name
    const std::string& getName() const {
        return PersonName;
    }

    // Setter for name
    void setName(const std::string& newName) {
        PersonName = newName;
    }

    // Getter for age
    int getAge() const {
        return Age;
    }

    // Setter for age
    void setAge(int newAge) {
        Age = newAge;
    }

    bool operator<(const Person& other) const {
    	return PersonName < other.PersonName;
}
};

void show(int n)
{
    std::cout << "n = " << n << std::endl;
}

void showPersons(Person p)
{
	std::cout << "Name: " << p.getName() << ", Age: " << p.getAge() << std::endl;
}

void showdoubles(double d)
{
	std::cout << "Square Root = " << d << std::endl;
}

bool is_greater_than_50(int n)
{
    return (n > 50 ? true :  false);
}

int _tmain(int argc, _TCHAR* argv[])
{
    std::vector<int> v(10, 30);

    for (int i = 0; i < 10; i++) {
        v[i] = (10 - i) * 10;
    }

    std::for_each(v.begin(), v.end(), show);

    std::cout << std::endl;

    // Using find
    for (const int toFind : {110, 30, 60, 50}) {
    	if (std::find(v.begin(), v.end(), toFind) == v.end())
        {
        	std::cout << toFind << " was not found" << std::endl;
        }
        else
        {
        	std::cout << "Found " << toFind << std::endl;
        }
    }

    // Using Sort
    std::cout << std::endl;
    std::cout << "Sorted List:" << std::endl;
    std::vector<int> SortedResults = v;
    std::sort(SortedResults.begin(), SortedResults.end());
    std::for_each(SortedResults.begin(), SortedResults.end(), show);

    std::cout << std::endl;
    std::cout << "Counts if value is greater than 50:" << std::endl;

    int t = std::count_if(v.begin(), v.end(), is_greater_than_50);
    std::cout << "Quantity found: " << t << std::endl;

    // Using iterators
    std::vector<int>::iterator it;

	std::cout << std::endl;
    std::cout << "Iterating the vector we have..." << std::endl;

    for (auto it = SortedResults.begin(); it != SortedResults.end(); ++it) {
    	std::cout << *it << std::endl;
    }


    // Creates a vector containing Persons
    std::vector<Person> p = {
    	Person("Sandro Hissao Nakaguma", 59),
        Person("Maria dos Anjos", 32),
        Person("Carlos Augusto", 33),
        Person("Genesio de Almeida Prado", 44),
        Person("Tereza de Andrade", 22),
        Person("Salaziana da Silva", 18),
        Person("Martinho da Vila", 72),
        Person("Genival Macedo", 30),
        Person("Clara Nunes", 66)
    };


    std::cout << std::endl;
    std::cout << "Sorted Persons" << std::endl;
    sort(p.begin(), p.end());
    std::for_each(p.begin(), p.end(), showPersons);

    std::swap(p[0], p[1]);

    std::cout << std::endl;
    std::cout << "After swapping positions 0 and 1" << std::endl;

    std::for_each(p.begin(), p.end(), showPersons);

    // Stabe Partition - all those with ages > 35
    std::cout << std::endl;
    std::cout << "Partitioned" << std::endl;

    auto olderThan35End = std::stable_partition(
        p.begin(), p.end(),
        [](const Person& p) {
            return p.getAge() > 35;
        }
    );

    std::cout << "\nPeople older than 35:\n";
    std::for_each(p.begin(), olderThan35End, showPersons);

    std::cout << std::endl;
    std::cout << "Square root of a list" << std::endl;

    std::vector<double> vs = {1.0, 2.0, 3.0, 4.0, 5.0, 6.0};
    std::vector<double> pRes= vs;

    std::transform(vs.begin(), vs.end(), pRes.begin(), [](double a) {
        return std::sqrt(a);
    });

    std::for_each(pRes.begin(), pRes.end(), showdoubles);

    std::string s;
    std::cin >> s;
}
