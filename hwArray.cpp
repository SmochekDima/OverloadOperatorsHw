#include <iostream>
#include <ctime>
#include <string>
#include <conio.h>
using namespace std;

class Array {
private:
	long* arr;
	int size;
public:
	Array(){
		size = 5;
		arr = new long[size];
		for (int i = 0; i < size; i++) {
			arr[i] = 0;
		}
	}
	Array(int size) {
		this->size = size;
		arr = new long[size];
		for (int i = 0; i < size; i++) {
			arr[i] = 0;
		}
	}
	Array(const Array &other) {
		this->size = other.size;
		this->arr = new long[size];
		for (int i = 0; i < size; i++) {
			this->arr[i] = other.arr[i];
		}
	}

	void fillRandArr() {
		for (int i = 0; i < size; i++) {
			arr[i] = rand() % 100;
		}
	}
	void showArr() {
		for (int i = 0; i < size; i++) {
			cout << arr[i] <<" ";
		}
		cout << endl;
	}
	operator int() {
		int sum = 0;
		for (int i = 0; i < size; i++) {
			sum += arr[i];
		}
		return sum;
	}
	operator string() {
		string result = "";
		for (int i = 0; i < size; i++) {
			result += to_string(arr[i]);
		}
		return result;
	}
	~Array() {
		delete[] arr;
	}
};

int main()
{
	srand(time(0));

	Array arr(10);
	arr.fillRandArr();
	arr.showArr();

	int valueInt = arr;
	cout << valueInt<<endl;

	string valueString = arr;
	cout << valueString<<endl;
};