//222222222222222222222222222222222222222222

//#include <iostream>
//#include <string>
//#include <vector>
//using namespace std;
//
//class Passport {
//public:
//    string name;
//    string birthDate;
//    string passportNumber;
//
//    void input() {
//        cout << "Enter name: ";
//        getline(cin, name);
//
//        cout << "Enter birth date: ";
//        getline(cin, birthDate);
//
//        cout << "Enter passport number: ";
//        getline(cin, passportNumber);
//    }
//    void show() {
//        cout << "\nPassport \n";
//        cout << "Name: " << name << endl;
//        cout << "Birth date: " << birthDate << endl;
//        cout << "Passport number: " << passportNumber << endl;
//    }
//};
//class ForeignPassport : public Passport {
//public:
//    string foreignNumber;
//    vector<string> visas;
//
//    void inputForeign() {
//        input();
//
//        cout << "Enter foreign passport number: ";
//        getline(cin, foreignNumber);
//
//        int count;
//        cout << "How many visas? ";
//        cin >> count;
//        cin.ignore();
//
//        for (int i = 0; i < count; i++) {
//            cout << "Enter visa " << i + 1 << ": ";
//            string visa;
//            getline(cin, visa);
//            visas.push_back(visa);
//        }
//    }
//
//    void showForeign() {
//        show();
//        cout << "Foreign passport number: " << foreignNumber << endl;
//
//        cout << "Visas:\n";
//        for (auto& v : visas)
//            cout << "- " << v << endl;
//    }
//};
//int main() {
//    ForeignPassport fp;
//
//    fp.inputForeign();
//    fp.showForeign();
//    return 0;
//}
