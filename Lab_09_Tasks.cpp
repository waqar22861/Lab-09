#include <iostream>
#include <fstream>
using namespace std;

int main() {
      // Write data to file
    ofstream fout("data.txt");
    fout << "Waqar 20 3.84\n";
    fout << "Saif 22 3.7\n";
    fout << "Faisal 22 3.94\n";
    fout.close();


   	// Read data from file
    ifstream fin("data.txt");
    string name;
    int age;
    float gpa;
    while (fin >> name >> age >> gpa) {
        cout << name << " " << age << " " << gpa << endl;
    }
    fin.close();


    return 0;
}

