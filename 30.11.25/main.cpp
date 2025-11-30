#include <iostream>
#include <list>
using namespace std;

class Student
{
	string name;
	int age;
public:
	Student() {}
	Student(string n, int a)
	{
		name = n;
		age = a;
	}
	void Init()
	{
		cout << "Enter name: ";
		cin >> name;
		cout << "Enter age: ";
		cin >> age;
	}
	void Print()
	{
		cout << "===============Student: " << name << "===================" << endl;
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
	}
	string GetName()
	{
		return name;
	}
	int GetAge()
	{
		return age;
	}
};

ostream& operator << (ostream& ostream, Student obj)
{
	ostream << "\nName: " << obj.GetName() << "\nAge: " << obj.GetAge() << endl;
	return ostream;
}

void SearchByName(list<Student>& group)
{
	string searchName;
	cout << "Enter name you want find: ";
	cin >> searchName;
	for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		if (ptr->GetName() == searchName)
		{
			cout << "Found him(her)" << endl;
			return;
		}
	}
	cout << "Srry but we dont find it" << endl;
}

int main()
{
	list<Student> group;

	for (int i = 0; i < 5; i++)
	{
		Student a;
		a.Init();
		group.push_back(a);
	}

	for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		cout << *ptr << endl;
	}

	for (auto ptr = group.begin(); ptr != group.end(); ptr++)
	{
		ptr->Print();
	}

	group.pop_front();
	SearchByName(group);
}