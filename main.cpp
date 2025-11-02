#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const int jumlah_siswa = 20;

struct StudentType {
    string StudentFName;
    string StudentLName;
    int testScore;
    char grade;
};

void readData(StudentType Students[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nData siswa ke-" << (i + 1) << endl;
        cout << "Masukkan nama depan : ";
        getline(cin, Students[i].StudentFName);
        cout << "Masukkan nama belakang : ";
        getline(cin, Students[i].StudentLName);
        cout << "Masukkan test score : ";
        cin >> Students[i].testScore;
        cin.ignore();

        if (Students[i].testScore < 0 || Students[i].testScore > 100) {
            cout << "Nilai tidak valid!\n";
        }
    }
}

void assignGrade(StudentType Students[], int n) {
    for (int i = 0; i < n; i++) {
        int nilai = Students[i].testScore;
        if (nilai > 90) Students[i].grade = 'A';
        else if (nilai > 80) Students[i].grade = 'B';
        else if (nilai > 75) Students[i].grade = 'C';
        else if (nilai > 70) Students[i].grade = 'D';
        else Students[i].grade = 'E';
    }
}

int findHighest(StudentType Students[], int n) {
    int highest = Students[0].testScore;
    for (int i = 1; i < n; i++) {
        if (Students[i].testScore > highest) {
            highest = Students[i].testScore;
        }
    }                  
    return highest;
}

void printHighest(StudentType Students[], int n, int highest) {
    cout << "\nSiswa yang memiliki nilai tertinggi adalah\n";
    for (int i = 0; i < n; i++) {
        if (Students[i].testScore == highest) {
            cout << Students[i].StudentLName << ", "
                 << Students[i].StudentFName
                 << " dengan nilai " << Students[i].testScore << endl;
        }
    }
}

void printall(StudentType Students[], int n) {
    cout << "\n--------------------------------------------\n";
    cout << left << setw(20) << "Nama"
         << right << setw(8) << "Nilai"
         << setw(8) << "Grade" << endl;
    cout << "--------------------------------------------\n";
    for (int i = 0; i < n; ++i) {
        cout << left << setw(20)
             << (Students[i].StudentLName + ", " + Students[i].StudentFName)
             << right << setw(8) << Students[i].testScore
             << setw(8) << Students[i].grade << "\n";
    }
}

int main() {
    StudentType Students[jumlah_siswa];

    cout << "=== Program Data Siswa ===" << endl;
    readData(Students, jumlah_siswa);
    assignGrade(Students, jumlah_siswa);
    int highest = findHighest(Students, jumlah_siswa);
    printHighest(Students, jumlah_siswa, highest);
    printall(Students, jumlah_siswa);

    return 0;
}
