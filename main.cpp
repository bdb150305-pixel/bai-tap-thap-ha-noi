#include <iostream>
using namespace std;
void hanoi(int n, char nguon, char dich, char trung_gian) {
	if (n == 1) {
		cout << "Chuyen dia 1 tu " << nguon<< " sang " << dich << endl;
		return;
	}
	hanoi(n - 1, nguon, trung_gian, dich);
	cout << "Chuyen dia " << n << " tu " << nguon << " sang " << dich << endl;
	hanoi(n - 1, trung_gian, dich, nguon);
}

int main() {
	int n;
	cout << "Nhap so dia: ";
	cin >> n;
	hanoi(n, 'A', 'C', 'B');
	return 0;
}
