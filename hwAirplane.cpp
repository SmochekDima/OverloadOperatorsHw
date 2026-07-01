#include <iostream>
using namespace std;

class Airplane {
private:
	string model;
	string type;
	int passengers;
	int maxPassengers;
public:
	Airplane() : model(""), type(""), passengers(0), maxPassengers(0) {}
	Airplane(string model, string type, int passengers, int maxPassengers)
	{
		this->model = model;
		this->type = type;
		this->passengers = passengers;
		this->maxPassengers = maxPassengers;
	}
	friend bool operator==(const Airplane& a1, const Airplane& a2);
	friend bool operator > (const Airplane& a1, const Airplane& a2);
	Airplane operator ++() {
		if (passengers < maxPassengers) {
			passengers++;
		}
		return *this;
	}
	Airplane operator --() {
		if (passengers > 0) {
			passengers--;
		}
		return *this;
	}
	Airplane operator ()(int value) {
		if (passengers + value <= maxPassengers) {
			passengers += value;
		}
		return *this;
	}
	void showPassengers() const
	{
		cout << "Number of passengers: " << passengers << endl;
	}
	string getModel() const {
		return model;
	}

	string getType() const {
		return type;
	}

	int getPassengers() const {
		return passengers;
	}

	int getMaxPassengers() const {
		return maxPassengers;
	}
	operator string() {
		return model;
	}
	friend ostream& operator <<(ostream& out, const Airplane& a);
	friend istream& operator >>(istream& in, Airplane& a);
};

bool operator > (const Airplane& a1, const Airplane& a2)
{
	return a1.maxPassengers > a2.maxPassengers;
}
bool operator==(const Airplane& a1, const Airplane& a2)
{
	return a1.type == a2.type;
}
ostream& operator <<(ostream& out, const Airplane& a) {
	out << "Model : " << a.getModel() << endl;
	out << "Type : " << a.getType() << endl;
	out << "Passengers : " << a.getPassengers() << endl;
	out << "Max passengers : " << a.getMaxPassengers() << endl;
	return out;
};
istream& operator >>(istream& in, Airplane& a) {
	cout << "Enter model: ";
	in >> a.model;

	cout << "Enter type: ";
	in >> a.type;

	cout << "Enter passengers: ";
	in >> a.passengers;

	cout << "Enter max passengers: ";
	in >> a.maxPassengers;
	return in;
};


int main()
{
	Airplane a1("Boeing 737", "Passenger", 100, 180);
	Airplane a2("Airbus A320", "Passenger", 120, 170);

	string AirplaneModel = a1;
	cout << AirplaneModel<<endl;
	cout << endl;

	cout << a1;

	cin >> a1;
	cout << a1;
}