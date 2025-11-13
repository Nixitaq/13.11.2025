#include<iostream>
#include <string>
using namespace std;

class Transport
{
protected:
	string Name;
	double MaxSpeed;
	string Color;
	int Sits;
public:
	Transport() { MaxSpeed = 0; Sits = 0; }
	Transport(string n, double ms, string c, int s)
	{
		Name = n;
		MaxSpeed = ms;
		Color = c;
		Sits = s;
	}


	string GetName()
	{
		return Name;
	}
	double GetMaxSpeed()
	{
		return MaxSpeed;
	}
	string GetColor()
	{
		return Color;
	}
	int GetSits()
	{
		return Sits;
	}


	string SetName(string n)
	{
		Name = n;
	}
	double SetMaxSpeed(double ms)
	{
		MaxSpeed = ms;
	}
	string SetColor(string c)
	{
		Color = c;
	}
	int SetSits(int s)
	{
		Sits = s;
	}

	void Print()
	{
		cout << "Name: " << Name << "Max Speed: " << MaxSpeed << "Color: " << Color << "Sits: " << Sits << endl;
	}
};

class Truck : public Transport
{
	double Capacity;
	double Height;
public:
	Truck() {}
	Truck(string n, double ms, string c, int s, double cap, double h)
	{
		Name = n;
		MaxSpeed = ms;
		Color = c;
		Sits = s;
		Capacity = cap;
		Height = h;
	}
};

int main()
{

}