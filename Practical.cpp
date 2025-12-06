#include <iostream>
using namespace std;

class Point
{
private:
	int x;
	int y;
	int z;
public:
	void InitPoint()
	{
		cout << "Enter x : ";
		cin >> x;
		cout << "Enter y : ";
		cin >> y;
		cout << "Enter z : ";
		cin >> z;
	}
	void PrintPoint()
	{
		cout << "\nUser points" << endl;
		cout << "Point x : " << x << endl;
		cout << "Point y : " << y << endl;
		cout << "Point z : " << z << endl;
	}
	void setX(int x)
	{
		this->x = x;
	}
	void setY(int y)
	{
		this->y = y;
	}
	void setZ(int z)
	{
		this->z = z;
	}
	int getX()
	{
		return x;
	}
	int getY()
	{
		return y;
	}
	int getZ()
	{
		return z;
	}
};

int main()
{
	Point p;
	p.InitPoint();
	p.PrintPoint();
	p.setX(3);
	p.setY(5);
	p.setZ(7);
	cout << "\nReady points" << endl;
	cout << "Point x : " << p.getX() << endl;
	cout << "Point y : " << p.getY() << endl;
	cout << "Point z : " << p.getZ() << endl;
}