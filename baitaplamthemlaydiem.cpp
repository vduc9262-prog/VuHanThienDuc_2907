#include <iostream>
#include <string>
using namespace std;

// =====================bai 1  =====================
struct Student {
    string name;
    int age;
    double gpa;
};

void bai1() {
    Student ds[5];

    cout << "=== NHAP THONG TIN 5 SINH VIEN ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "Sinh vien thu " << i + 1 << ":\n";
        cout << "  Ten: ";
        cin.ignore();                   
        getline(cin, ds[i].name);
        cout << "  Tuoi: ";
        cin >> ds[i].age;
        cout << "  GPA: ";
        cin >> ds[i].gpa;
        cin.ignore();                   
    }

    cout << "\n=== DANH SACH SINH VIEN ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "Ten: " << ds[i].name 
             << ", Tuoi: " << ds[i].age 
             << ", GPA: " << ds[i].gpa << endl;
    }

    int maxIdx = 0;
    for (int i = 1; i < 5; i++) {
        if (ds[i].gpa > ds[maxIdx].gpa) {
            maxIdx = i;
        }
    }
    cout << "\nSinh vien co GPA cao nhat:\n";
    cout << "Ten: " << ds[maxIdx].name << ", GPA: " << ds[maxIdx].gpa << endl;
}

// ===================== bai 2  =====================
void bai2() {
    string maHS[5];
    double diem[5];

    cout << "\n=== NHAP DIEM 5 HOC SINH ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "Hoc sinh thu " << i + 1 << ":\n";
        cout << "  Ma hoc sinh: ";
        cin >> maHS[i];
        cout << "  Diem: ";
        cin >> diem[i];
    }

    double tong = 0;
    for (int i = 0; i < 5; i++) {
        tong += diem[i];
    }
    double tb = tong / 5;

    cout << "\nDiem trung binh cua lop: " << tb << endl;

    int maxIdx = 0;
    for (int i = 1; i < 5; i++) {
        if (diem[i] > diem[maxIdx]) {
            maxIdx = i;
        }
    }
    cout << "Hoc sinh diem cao nhat: Ma = " << maHS[maxIdx] 
         << ", Diem = " << diem[maxIdx] << endl;
}

// ===================== bai 3  =====================
struct Contact {
    string name;
    string phone;
};

void bai3() {
    Contact danhBa[10];

    cout << "\n=== NHAP 10 LIEN LAC ===\n";
    for (int i = 0; i < 10; i++) {
        cout << "Lien lac thu " << i + 1 << ":\n";
        cout << "  Ten: ";
        cin.ignore();
        getline(cin, danhBa[i].name);
        cout << "  So dien thoai: ";
        getline(cin, danhBa[i].phone);
    }

    cout << "\n=== DANH BA DIEN THOAI ===\n";
    for (int i = 0; i < 10; i++) {
        cout << "Ten: " << danhBa[i].name 
             << " - Phone: " << danhBa[i].phone << endl;
    }

    cout << "\nNhap tu khoa tim kiem ten: ";
    string keyword;
    cin.ignore();
    getline(cin, keyword);

    cout << "Ket qua tim kiem:\n";
    bool found = false;
    for (int i = 0; i < 10; i++) {
        size_t pos = danhBa[i].name.find(keyword);
        if (pos != string::npos) {
            cout << "Ten: " << danhBa[i].name 
                 << " - Phone: " << danhBa[i].phone << endl;
            found = true;
        }
    }
    if (!found) {
        cout << "Khong tim thay lien lac nao!\n";
    }
}

// ===================== bai 4  =====================
double calculateSum(double arr[], int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

double calculateAverage(double arr[], int n) {
    if (n == 0) return 0;
    return calculateSum(arr, n) / n;
}

void bai4() {
    double daySo[5];

    cout << "\n=== NHAP 5 SO ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "So thu " << i + 1 << ": ";
        cin >> daySo[i];
    }

    double tong = calculateSum(daySo, 5);
    double tb = calculateAverage(daySo, 5);

    cout << "Tong = " << tong << endl;
    cout << "Trung binh = " << tb << endl;
}

// ===================== bai 5  =====================
void addProduct(string maSP[], string tenSP[], int& count, int max) {
    if (count >= max) {
        cout << "Danh sach san pham da day!\n";
        return;
    }
    cout << "  Ma san pham: ";
    cin >> maSP[count];
    cout << "  Ten san pham: ";
    cin.ignore();
    getline(cin, tenSP[count]);
    cout << "Da them san pham: " << maSP[count] << " - " << tenSP[count] << endl;
    count++;
}

string getProductName(string maSP[], string tenSP[], int count, string ma) {
    for (int i = 0; i < count; i++) {
        if (maSP[i] == ma) {
            return tenSP[i];
        }
    }
    return "Khong tim thay san pham!";
}

void bai5() {
    string maSP[100];
    string tenSP[100];
    int count = 0;

    cout << "\n=== NHAP 5 SAN PHAM ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "San pham thu " << i + 1 << ":\n";
        addProduct(maSP, tenSP, count, 100);
    }

    cout << "\n=== TIM KIEM SAN PHAM ===\n";
    string maTim;
    cout << "Nhap ma san pham can tim: ";
    cin >> maTim;
    cout << "Ten san pham: " << getProductName(maSP, tenSP, count, maTim) << endl;
}

// ===================== MAIN =====================
int main() {
    cout << "=== BAI 1: QUAN LY SINH VIEN ===\n";
    bai1();

    cout << "\n=== BAI 2: QUAN LY DIEM HOC SINH ===\n";
    bai2();

    cout << "\n=== BAI 3: QUAN LY DANH BA ===\n";
    bai3();

    cout << "\n=== BAI 4: TINH TONG VA TRUNG BINH ===\n";
    bai4();

    cout << "\n=== BAI 5: QUAN LY SAN PHAM ===\n";
    bai5();

    return 0;
}
