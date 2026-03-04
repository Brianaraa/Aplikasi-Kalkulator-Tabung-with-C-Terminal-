#include <iostream>
#include <iomanip>
#define PHI 3.14

using namespace std;

int main()
{
	//Deklarasi dan variable
	int r, t, d; //variabel untuk jari-jari dan tinggi tabung
	char nama[20];
	int nim;

	//Headline
	cout << "=====================" << endl;
	cout << "| KALKULATOR TABUNG |" << endl;
	cout << "=====================" << endl;
	
	//Identitas Mahasiswa
	cout << "Siapa Kah Kamu ? " << endl;
	cout << "Nama Mahasiswa : ";
	cin.getline (nama, 20);
	cout << "NIM Mahasiswa  : ";
	cin >> nim;
	
	//Input Nilai Angka Untuk Kalkulator Tabung
	cout << "\nInformasi Yang digunakan Untuk Tabung" << endl;
	cout << "Masukkan Jari-Jari Tabung : ";
	cin >> r;
	cout << "Masukkan Tinggi Tabung    : ";
	cin >> t;
	
	system("cls");
	
	//Tampilan Hasil Penghitungan Tabung dan Pemberian Nilai pada Variable (rumus rumus)
	d = r * 2;
	cout << "Nama : " << nama << endl;
	cout << "NIM  : " << nim << endl;
	cout << "================================================" << endl;
	cout << "|               KALKULATOR TABUNG              |" << endl;
	cout << "================================================" << endl;
	cout << "|-    Jari-Jari Alas" << setw (15) << r << setw (8) << "CM"     << "    |" << endl;
	cout << "|-    Diameter Alas " << setw (15) << d << setw (8) << "CM" << "    |" << endl;
	cout << "|-    Tinggi Tabung " << setw (15) << t << setw (8) << "CM"     << "    |" << endl;
	cout << "|-    Luas Selimut  " << setw (15) << 2 * PHI * r * t << setw (8) << "CM^2" << "    |" << endl;
	cout << "|-    Luas Alas     " << setw (15) << PHI * r * r << setw (8) << "CM^2" << "    |" << endl;
	cout << "|-    Keliling Alas " << setw (15) << PHI * d << setw (8) << "CM" << "    |" << endl;
	cout << "|-    Luas Permukaan" << setw (15) << 2 * PHI * r * ( r + t ) << setw (8) << "CM^2" << "    |" << endl;
	cout << "|-    Volume Tabung " << setw (15) << PHI * r * r * t <<setw (8) << "CM^3" << "    |" << endl;
	cout << "================================================" << endl;
}
