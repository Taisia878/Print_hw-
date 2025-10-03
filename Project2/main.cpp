#include <iostream>
using namespace std;

class Elevator
{
	int topFloor;
	int groundFloor;
	bool OnOff;
	bool works;
	int position;

public:
	Elevator(int ground, int top);
	void onOff();
	void SetPosition(int pos);
	int GetPosition() const;
	void Call();
	void Print() const;

};

Elevator::Elevator(int ground, int top)
{
	groundFloor = ground;
	topFloor = top;
	OnOff = false;
	works = false;
	position = 0;
}

void Elevator::onOff()
{
	OnOff = !OnOff;
}

void Elevator::SetPosition(int position)
{
	this->position = position;
}

int Elevator::GetPosition() const
{
	//this->position = 1000; //error
	return position;
}

void Elevator::Call()
{
	cout << "Enter floor from " << groundFloor << "to" << topFloor << endl;
	cin >> position;
	if (position > groundFloor && position < topFloor)
	{
       cout << "Now position = " << position << endl;
	}
	else
	{
		cout << "Erorr" << endl;
	}
}

void Elevator::Print() const
{
	cout << "Top floor: " << topFloor << "\tGround floor: " << groundFloor << "\tOnOff: " << OnOff << "\tWorks: " << works << "\tPosition: " << position << endl;
}


int main()
{
	Elevator el(1, 10);
	el.onOff();
	el.Call();
	el.Print();

}