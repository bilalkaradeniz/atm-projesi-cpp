//#include <iostream>
//#include <vector>
//#include <string>
//#include <conio.h>
//#include <sstream>
//
//using namespace std;
//
//struct Hesap {
//    string kadi;
//    string sifre;
//    double bakiye;
//    vector<string> gecmis;
//};
//
//// Þifreyi gizli alma
//string gizliSifre() {
//    string sifre = "";
//    char ch;
//
//    cout << "Sifre: ";
//
//    while (true) {
//        ch = getch();
//
//        if (ch == 13) break; // Enter
//        if (ch == 8 && sifre.length() > 0) { // Backspace
//            sifre = sifre.substr(0, sifre.length() - 1);
//            cout << "\b \b";
//        }
//        else if (ch != 8) {
//            sifre += ch;
//            cout << '*';
//        }
//    }
//
//    cout << endl;
//    return sifre;
//}
//
//// Giriþ yapma
//int girisYap(vector<Hesap> &liste) {
//    string girilenKadi;
//
//    cout << "Kullanici adiniz: ";
//    cin >> girilenKadi;
//
//    string girilenSifre = gizliSifre();
//
//    for (int i = 0; i < liste.size(); i++) {
//        if (liste[i].kadi == girilenKadi && liste[i].sifre == girilenSifre) {
//            cout << "Giris basarili. Hos geldiniz " << liste[i].kadi << endl;
//            return i;
//        }
//    }
//
//    return -1;
//}
//
//// Para yatýrma
//void paraYatir(Hesap &h) {
//    double miktar;
//    cout << "Yatiracaginiz miktar: ";
//    cin >> miktar;
//
//    if (miktar > 0) {
//        h.bakiye += miktar;
//
//        stringstream ss;
//        ss << "Para yatirildi: " << miktar << " TL";
//        h.gecmis.push_back(ss.str());
//
//        cout << "Yeni bakiye: " << h.bakiye << " TL" << endl;
//    }
//    else {
//        cout << "Gecersiz islem" << endl;
//    }
//}
//
//// Para çekme
//void paraCekme(Hesap &h) {
//    double miktar;
//    cout << "Cekeceginiz miktar: ";
//    cin >> miktar;
//
//    if (miktar > 0 && miktar <= h.bakiye) {
//        h.bakiye -= miktar;
//
//        stringstream ss;
//        ss << "Para cekildi: " << miktar << " TL";
//        h.gecmis.push_back(ss.str());
//
//        cout << "Yeni bakiye: " << h.bakiye << " TL" << endl;
//    }
//    else {
//        cout << "Gecersiz veya yetersiz bakiye" << endl;
//    }
//}
//
//// Bakiye göster
//void bakiyeGoster(const Hesap &h) {
//    cout << "Guncel bakiye: " << h.bakiye << " TL" << endl;
//}
//
//// Geçmiþ göster
//void gecmisGoster(const Hesap &h) {
//    if (h.gecmis.empty()) {
//        cout << "Henuz islem yok" << endl;
//        return;
//    }
//
//    cout << "\n--- Islem Gecmisi ---\n";
//    for (const string &kayit : h.gecmis) {
//        cout << kayit << endl;
//    }
//}
//
//int main() {
//
//    vector<Hesap> kullanicilar = {
//        {"bilal", "1905", 2000.0},
//        {"ayse", "1919", 5000.0},
//        {"gizem", "2929", 9000.0}
//    };
//
//    int aktifIndex = girisYap(kullanicilar);
//
//    if (aktifIndex == -1) {
//        cout << "Giris basarisiz. Program sonlaniyor." << endl;
//        return 0;
//    }
//
//    Hesap &aktif = kullanicilar[aktifIndex];
//
//    int secim;
//
//    do {
//        cout << "\n--- ATM MENU ---\n";
//        cout << "1. Para Yatir\n";
//        cout << "2. Para Cek\n";
//        cout << "3. Bakiye Goster\n";
//        cout << "4. Islem Gecmisi\n";
//        cout << "5. Cikis\n";
//        cout << "Secim: ";
//        cin >> secim;
//
//        switch (secim) {
//            case 1:
//                paraYatir(aktif);
//                break;
//            case 2:
//                paraCekme(aktif);
//                break;
//            case 3:
//                bakiyeGoster(aktif);
//                break;
//            case 4:
//                gecmisGoster(aktif);
//                break;
//            case 5:
//                cout << "Cikis yapiliyor..." << endl;
//                break;
//            default:
//                cout << "Gecersiz secim" << endl;
//        }
//
//    } while (secim != 5);
//
//    return 0;
//}

#include <iostream>
#include <vector>
#include <string>
#include <conio.h>   // Þifreyi gizli almak için (Windows)

using namespace std;


// Hesap yapýsý: Kullanýcý bilgilerini ve iþlem geçmiþini tutar
struct Hesap {
    string kadi;
    string sifre;
    double bakiye;
    vector<string> gecmis;
};


// Þifreyi ekranda gizleyerek alma fonksiyonu
string gizliSifre() {
    string sifre = "";
    char ch;

    cout << "Sifre: ";

    while (true) {
        ch = getch();

        // Enter tuþu
        if (ch == 13) break;

        // Backspace iþlemi
        if (ch == 8 && sifre.length() > 0) {
            sifre.pop_back();
            cout << "\b \b";
        }
        else if (ch != 8) {
            sifre += ch;
            cout << "*";
        }
    }

    cout << endl;
    return sifre;
}


// Kullanýcý giriþ kontrolü
int girisYap(vector<Hesap> &liste) {
    string girilenKadi;

    cout << "Kullanici adiniz: ";
    cin >> girilenKadi;

    string girilenSifre = gizliSifre();

    for (int i = 0; i < liste.size(); i++) {
        if (liste[i].kadi == girilenKadi && liste[i].sifre == girilenSifre) {
            cout << "Giris basarili. Hos geldiniz " << liste[i].kadi << "!\n";
            return i;
        }
    }

    return -1;
}

// Para yatýrma iþlemi
void paraYatir(Hesap &h) {
    double miktar;

    cout << "Yatirilacak miktar: ";
    cin >> miktar;

    if (miktar > 0) {
        h.bakiye += miktar;
        h.gecmis.push_back("Para yatirildi: " + to_string(miktar) + " TL");
        cout << "Yeni bakiye: " << h.bakiye << " TL\n";
    }
    else {
        cout << "Gecersiz miktar!\n";
    }
}


// Para çekme iþlemi
void paraCek(Hesap &h) {
    double miktar;

    cout << "Cekilecek miktar: ";
    cin >> miktar;

    if (miktar > 0 && miktar <= h.bakiye) {
        h.bakiye -= miktar;
        h.gecmis.push_back("Para cekildi: " + to_string(miktar) + " TL");
        cout << "Yeni bakiye: " << h.bakiye << " TL\n";
    }
    else {
        cout << "Yetersiz bakiye veya gecersiz islem!\n";
    }
}


// Bakiye gösterme

void bakiyeGoster(const Hesap &h) {
    cout << "Guncel bakiye: " << h.bakiye << " TL\n";
}


// Ýþlem geçmiþi gösterme

void gecmisGoster(const Hesap &h) {
    if (h.gecmis.empty()) {
        cout << "Henuz islem yok.\n";
        return;
    }

    cout << "\n--- Islem Gecmisi ---\n";
    for (const string &kayit : h.gecmis) {
        cout << kayit << endl;
    }
}

// Ana fonksiyon
int main() {

    vector<Hesap> kullanicilar = {
        {"bilal", "1905", 2000.0},
        {"ayse", "1919", 5000.0},
        {"gizem", "2929", 9000.0}
    };

    int aktifIndex = girisYap(kullanicilar);

    if (aktifIndex == -1) {
        cout << "Giris basarisiz. Program kapatiliyor...\n";
        return 0;
    }

    Hesap &aktif = kullanicilar[aktifIndex];

    int secim;

    do {
        cout << "\n--- ATM MENU ---\n";
        cout << "1. Para Yatir\n";
        cout << "2. Para Cek\n";
        cout << "3. Bakiye Goster\n";
        cout << "4. Islem Gecmisi\n";
        cout << "5. Cikis\n";
        cout << "Secim: ";
        cin >> secim;

        switch (secim) {
            case 1:
                paraYatir(aktif);
                break;
            case 2:
                paraCek(aktif);
                break;
            case 3:
                bakiyeGoster(aktif);
                break;
            case 4:
                gecmisGoster(aktif);
                break;
            case 5:
                cout << "Cikis yapiliyor... " << "\n";
                break;
            default:
                cout << "Gecersiz secim!\n";
        }

    } while (secim != 5);

    return 0;
}
