#include <iostream>
#include <vector>
using namespace std;
class phuongtien {
public:
	string sohieu;
	int namsanxuat;
	double giaban;
};
class xemay : public phuongtien {
public:
	int dungtichxilanh;
};
class oto : public phuongtien {
public:
	int sochongoi;
};
class xetai : public phuongtien {
	int taitrongtoida;
};
class qtptgt {
public:
	vector<phuongtien*>dsphuongtien;
};
int main()
{
	qtptgt ql;
	do {
		system("cls");
		cout << "--CHUONG TRINH QUAN LY phuong tien giao thong---" << endl;
		cout << "1.Them phuong tien moi" << endl;
		cout << "2.Tim kiem phuong tien theo so lieu" << endl;
		cout << "3.Du toan thanh ly xe" << endl;
		cout << "4.Luu danh sach" << endl;
		cout << "5.Doc danh sach" << endl;
		cout << "0.Thoat" << endl;
		cout << "-------------------------" << endl;
		int chucnang;
		cin >> chucnang;
		switch (chucnang)
		{
		case 0:
			return 0;
		default:
			cout << "Chuc nang khong ton tai !!" << endl;
			break;
		}
	}
	cout << "Go Enter de tiep tuc..." << endl;
	cin.ignore();
	cin.get();
};