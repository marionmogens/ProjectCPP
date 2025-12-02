#include <iostream>
#include <string>
#include <fstream>
#include <iomanip>
using namespace std;

int top = 0;
int jumlah = 5;

struct mhs {
    string nama;
    int nim;
    string tP; 
    
    mhs *next; 
};

bool full() {
    if (top >= jumlah){
        return true;
    } else {
        return false;
    }
}

bool empty() { 
    if (top == 0){
        return true;
    } else {
        return false;
    }
}

void hapus(string data[]) {
    if (!empty()) {
        top--;
        cout << "Buku '" << data[top] << "' berhasil dihapus !\n";
    } else {
        cout << "Tidak ada buku yang disimpan untuk dihapus !\n";
    }
}

void display(string data[]) {
    int input;
    if (!empty()) {
        cout << "----------------------------------\n";
        cout << "|   Jumlah buku yang tersimpan   |\n";
        cout << "==================================\n";
        cout << "|No|         Judul Buku          |\n";
        cout << "==================================\n";
        for (int i = 0; i < top; i++) {
            cout << i + 1 << ". " << data[i] << endl;
        }
    } else {
        cout << "===================================\n";
        cout << "|  Tidak ada buku yang tersimpan  |\n";
        cout << "===================================\n";
    }

    cout << endl;
    cout << "Ketik 0 untuk kembali.\n";
    cin >> input;
        
}


void daftarbuku() {
    char kategori;
    int input;

    cout << "===============================\n";
    cout << "|        Kategori Buku        |\n";
    cout << "===============================\n";
    cout << "| [A] Novel.                  |\n";
    cout << "| [B] Cerpen.                 |\n";
    cout << "| [C] Sains.                  |\n";
    cout << "| [D] Business and Economic.  |\n";
    cout << "| [E] Biografi.               |\n";
    cout << "| [F] Sejarah.                |\n";
    cout << "| [G] Seni Visual dan Desain. |\n";
    cout << "| [H] Astronomi.              |\n";
    cout << "| [I] Geologi.                |\n";
    cout << "| [J] Komik.                  |\n";
    cout << "===============================\n";
    cout << "Masukkan kode (Huruf Kapital) : ";
    cin >> kategori;
    cout << "-------------------------------\n";
    system("cls");

    switch (kategori) 
    {
        case 'A':
        cout << "=======================================\n";
        cout << "|                NOVEL                |\n";
        cout << "=======================================\n";
        cout << "_______________________________________\n";
        cout << "|    Kode    |       Judul Buku       |\n";
        cout << "---------------------------------------\n";
        cout << "|     A00    |      Bumi Manusia      |\n";
        cout << "|     A01    |     Laskar Pelangi     |\n";
        cout << "|     A02    |     Ayat-ayat Cinta    |\n";
        cout << "|     A03    |      Perahu Kertas     |\n";
        cout << "|     A04    |          Dilan         |\n";
        cout << "|     A05    |     Laut Bercerita     |\n";
        cout << "|     A06    |     Romeo & Juliet     |\n";
        cout << "|     A07    |     Negeri 5 Negara    |\n";
        cout << "|     A08    |       Rumah Kaca       |\n";
        cout << "|     A09    |      Sang Pemimpi      |\n";
        cout << "---------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "---------------------------------------\n";
        break;
    
    case 'B' :
        cout << "========================================\n";
        cout << "|                CERPEN                |\n";
        cout << "========================================\n";
        cout << "________________________________________\n";
        cout << "|    Kode    |        Judul Buku       |\n";
        cout << "----------------------------------------\n";
        cout << "|     B00    |       Ransel Ajaib      |\n";
        cout << "|     B01    |      Masa Sekolahku     |\n";
        cout << "|     B02    |       Cinta Starla      |\n";
        cout << "|     B03    |      Keluarga Cemara    |\n";
        cout << "|     B04    |      Bunga Terindah     |\n";
        cout << "|     B05    |       Rindu Menanti     |\n";
        cout << "|     B06    |      Ombak Bersautan    |\n";
        cout << "|     B07    |       Mutiara Hati      |\n";
        cout << "|     B08    |       Perjuanganku      |\n";
        cout << "|     B09    |      Senja Terindah     |\n";
        cout << "----------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "----------------------------------------\n";
        break;

    case 'C' :
        cout << "================================================\n";
        cout << "|                     SAINS                    |\n";
        cout << "================================================\n";
        cout << "________________________________________________\n";
        cout << "|    Kode    |            Judul Buku           |\n";
        cout << "------------------------------------------------\n";
        cout << "|     C00    |        Asal Usul Spesies        |\n";
        cout << "|     C01    |          Pale Blue Dot          |\n";
        cout << "|     C02    |              Cosmos             |\n";
        cout << "|     C03    |        Ensiklopedia Sains       |\n";
        cout << "|     C04    |         The Selfish Gene        |\n";
        cout << "|     C05    |     A Brief History of Time     |\n";
        cout << "|     C06    | Cancer : Biography of a Disease |\n";
        cout << "|     C07    |     The Demo - Haunted World    |\n";
        cout << "|     C08    |        Forensic Chemistry       |\n";
        cout << "|     C09    |       The Magic of Reality      |\n";
        cout << "------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "------------------------------------------------\n";
        break;

    case 'D' :
        cout << "===============================================\n";
        cout << "|            BUSINESS AND ECONOMIC            |\n";
        cout << "===============================================\n";
        cout << "_______________________________________________\n";
        cout << "|    Kode    |           Judul Buku           |\n";
        cout << "-----------------------------------------------\n";
        cout << "|     D00    |          Ekonomi Makro         |\n";
        cout << "|     D01    |      Pengantar Ilmu Ekonomi    |\n";
        cout << "|     D02    |  Pengantar Ekonomi Pembangunan |\n";
        cout << "|     D03    |    Pengantar Ekonomi Politik   |\n";
        cout << "|     D04    |     Pengantar Hukum Bisnis     |\n";
        cout << "|     D05    |       Pengantar Manajemen      |\n";
        cout << "|     D06    |       Pengantar Akuntansi      |\n";
        cout << "|     D07    |         Perilaku Bisnis        |\n";
        cout << "|     D08    |       Marketing Strategik      |\n";
        cout << "|     D09    |        Komunikasi Bisnis       |\n";
        cout << "-----------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "-----------------------------------------------\n";
        break;

    case 'E' :
        cout << "====================================================================\n";
        cout << "|                              BIOGRAFI                            |\n";
        cout << "====================================================================\n";
        cout << "____________________________________________________________________\n";
        cout << "|    Kode    |                      Judul Buku                     |\n";
        cout << "--------------------------------------------------------------------\n";
        cout << "|     E00    |    Bung Karno: Penyambung Lidah Rakyat Indonesia    |\n";
        cout << "|     E01    |                Dunia Batin Buya Hamka               |\n";
        cout << "|     E02    |             Habis Gelap Terbitlah Terang            |\n";
        cout << "|     E03    |                      Tan Malaka                     |\n";
        cout << "|     E04    |    Pesawat Habibie : Sayap-sayap Mimpi Indonesia    |\n";
        cout << "|     E05    |                 Pramoedya Ananta Toer               |\n";
        cout << "|     E06    |            Merry Riana : Mimpi Sejuta Dolar         |\n";
        cout << "|     E07    |            Chairul Tanjung Si Anak Singkong         |\n";
        cout << "|     E08    | Raden Dewi Sartika: Tokoh Pejuang Pendidikan Wanita |\n";
        cout << "|     E09    |                         Munirn                      |\n";
        cout << "--------------------------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "--------------------------------------------------------------------\n";
        break;

    case 'F' :
        cout << "=================================================================\n";
        cout << "|                             SEJARAH                           |\n";
        cout << "=================================================================\n";
        cout << "_________________________________________________________________\n";
        cout << "|    Kode    |                    Judul Buku                    |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "|     F00    |       Buku Sejarah Dunia yang Disembunyikan      |\n";
        cout << "|     F01    |            Buku Sejarah Dunia Lengkap            |\n";
        cout << "|     F02    |   Buku Sejarah Peradapan Dunia Kuno Empat Benua  |\n";
        cout << "|     F03    |       Buku Atlas Sejarah Indonesia & Dunia       |\n";
        cout << "|     F04    |          Buku Sejarah Lengkap Indonesia          |\n";
        cout << "|     F05    |              Buku Sejarah Indonesia              |\n";
        cout << "|     F06    |            Buku Sejarah Islam di Jawa            |\n";
        cout << "|     F07    |                Buku Sejarah Tuhan                |\n";
        cout << "|     F08    |       Buku Sejarah Kereta Api Di Periangan       |\n";
        cout << "|     F09    |     Buku Sejarah Nusantara Yang Disembunyikan    |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "----------------------------------------------------------------\n";
        break;

    case 'G' :
        cout << "=================================================================\n";
        cout << "|                     SENI VISUAL DAN DESAIN                    |\n";
        cout << "=================================================================\n";
        cout << "_________________________________________________________________\n";
        cout << "|    Kode    |                    Judul Buku                    |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "|     G00    |            Buku Dasar Seni dan Desain            |\n";
        cout << "|     G01    |            Buku Seni Desain dan Media            |\n";
        cout << "|     G02    |               Buku Seni Rupa Modern              |\n";
        cout << "|     G03    |              Buku Dasar-Dasar Desain             |\n";
        cout << "|     G04    |                    Buku Askara                   |\n";
        cout << "|     G05    |                   Buku Seni Rupa                 |\n";
        cout << "|     G06    |           Buku Desain Seni Rupa Klasik           |\n";
        cout << "|     G07    |                  Buku Visual Arts                |\n";
        cout << "|     G08    |           Buku Desain Komunikasi Visual          |\n";
        cout << "|     G09    |               Buku Rupa Dasar Nirmana            |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "-----------------------------------------------------------------\n";
        break;

    case 'H' :
        cout << "=================================================================\n";
        cout << "|                           ASTRONOMI                           |\n";
        cout << "=================================================================\n";
        cout << "_________________________________________________________________\n";
        cout << "|    Kode    |                    Judul Buku                    |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "|     H00    |                 Buku Alam Semesta                |\n";
        cout << "|     H01    |                   Buku Antariksa                 |\n";
        cout << "|     H02    |                    Buku Galaksi                  |\n";
        cout << "|     H03    |                  Buku Bill Bryson                |\n";
        cout << "|     H04    |                     Buku Cosmos                  |\n";
        cout << "|     H05    |                   Buku Black Holes               |\n";
        cout << "|     H06    |                  Buku Pale Blue Dot              |\n";
        cout << "|     H07    |             Buku Fundamental Astronomy           |\n";
        cout << "|     H08    |                  Buku Ruang Angkasa              |\n";
        cout << "|     H09    |              Buku Bumi dan Tata Suryan           |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "-----------------------------------------------------------------\n";
        break;

    case 'I' :
        cout << "=================================================================\n";
        cout << "|                            GEOLOGI                            |\n";
        cout << "=================================================================\n";
        cout << "_________________________________________________________________\n";
        cout << "|    Kode    |                    Judul Buku                    |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "|     I00    |                Buku Geologi Dasar                |\n";
        cout << "|     I01    |               Buku Geologi Teknik                |\n";
        cout << "|     I02    |                Buku Geologi Umum                 |\n";
        cout << "|     I03    |               Buku Geologi Sejarah               |\n";
        cout << "|     I04    |       Buku Geologi Untuk Pertambangan Umum       |\n";
        cout << "|     I05    |                 Buku Mineralogi                  |\n";
        cout << "|     I06    |                Buku Geologi Fisik                |\n";
        cout << "|     I07    |                Buku Geologi Medis                |\n";
        cout << "|     I08    |              Buku Geologi Lingkungan             |\n";
        cout << "|     I09    |            Buku Geologi Tata Lingkungan          |\n";
        cout << "-----------------------------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "-----------------------------------------------------------------\n";
        break;

    case 'J' :
        cout << "===============================================\n";
        cout << "|                    KOMIK                    |\n";
        cout << "===============================================\n";
        cout << "_______________________________________________\n";
        cout << "|    Kode    |           Judul Buku           |\n";
        cout << "-----------------------------------------------\n";
        cout << "|     J00    |             Si Juki            |\n";
        cout << "|     J01    |           Mata Malaikat        |\n";
        cout << "|     J02    |             Si Unis            |\n";
        cout << "|     J03    |          Journal Of Teror      |\n";
        cout << "|     J04    |           Seri Jagabumi        |\n";
        cout << "|     J05    |              Carog             |\n";
        cout << "|     J06    |           Ghost Parade         |\n";
        cout << "|     J07    |              Naruto            |\n";
        cout << "|     J08    |             Gundala            |\n";
        cout << "|     J09    |             Doraemon           |\n";
        cout << "-----------------------------------------------\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "-----------------------------------------------\n";
        break;

    default:
        cout << "=============================\n";
        cout << "| Anda salah memasukan kode |\n";
        cout << "=============================\n";
        cout << "Ketik 0 untuk kembali.\n";
        cout << "Masukan pilihan: ";
        cin >> input;
        cout << "----------------------------------------------------\n";
        break;
    }
}

void pilih(string data[]) {
    if (!full()) {
        cout << "Masukkan kode buku (Contoh: A00): ";
        string kode_buku;
        getline(cin >> ws, kode_buku);

        string kode_kategori[10] = {"A", "B", "C", "D", "E", "F", "G", "H", "I", "J"};
        string kategori[10] = 
        {"Novel", "Cerpen", "Sains", "Business And Economic", "Pendidikan", "Sejarah", "Seni Visual Dan Desain", "Astronomi", "Geologi", "Komik"};
        string judul[10][10] = {
            {"Bumi Manusia", "Laskar Pelangi", "Ayat-ayat Cinta", "Perahu Kertas", "Dilan", "Laut Bercerita", "Romeo & Juliet", "Negeri 5 Negara", 
            "Rumah Kaca", "Sang Pemimpi"},
            {"Ransel Ajaib", "Masa Sekolahku", "Cinta Starla", "Keluarga Cemara", "Bunga Terindah", "Rindu Menanti", "Ombak Bersautan", "Mutiara Hati", 
            "Perjuanganku", "Senja Terindah"},
            {"Asal Usul Spesies", "Pale Blue Dot", "Cosmos", "Ensiklopedia Sains", "The Selfish Gene", "A Brief History of Time", 
            "Cancer: Biography of a Disease", "The Demon-Haunted World", "Forensic Chemistry", "The Magic of Reality"},
            {"Ekonomi Makro", "Pengantar Ilmu Ekonomi", "Pengantar Ekonomi Pembangunan", "Pengantar Ekonomi Politik", "Pengantar Hukum Bisnis", 
            "Pengantar Manajemen", "Pengantar Akuntansi","Perilaku Bisnis", "Marketing Strategik", "Komunikasi Bisnis"},
            {"Bung Karno: Penyambung Lidah Rakyat Indonesia", "Dunia Batin Buya Hamka", "Habis Gelap Terbitlah Terang","Tan Malaka", "Pesawat Habibie : Sayap-sayap Mimpi Indonesia", 
            "Pramoedya Ananta Toer", "Merry Riana : Mimpi Sejuta Dolar", "Chairul Tanjung Si Anak Singkong", "Raden Dewi Sartika: Tokoh Pejuang Pendidikan Wanita", "Munir"},     
            {"Dunia yang Disembunyikan", "Dunia Lengkap", "Peradapan Dunia Kuno", "Atlas Sejarah Indonesia", "Lengkap Indonesia", "Sejarah Indonesia", 
            "Islam di Jawa", "Tuhan", "Kereta Api","Nusantara Disembunyikan"},
            {"Dasar Seni dan Desain", "Seni Desain dan Media", "Seni Rupa Modern", "Dasar-Dasar Desain", "Askara", "Seni Rupa", "Desain Klasik", 
            "Visual Arts", "Desain Komunikasi","Rupa Dasar Nirmana"},
            {"Alam Semesta", "Antariksa", "Galaksi", "Bill Bryson", "Cosmos", "Black Holes", "Pale Blue Dot", "Fundamental Astronomy", "Ruang Angkasa", 
            "Bumi dan Tata Surya"},
            {"Geologi Dasar", "Geologi Teknik", "Geologi Umum", "Geologi Sejarah", "Geologi Pertambangan", "Mineralogi", "Geologi Fisik", "Geologi Medis", 
            "Geologi Lingkungan", "Geologi Tata Lingkungan"},
            {"Si Juki", "Mata Malaikat", "Si Unis", "Journal Of Terror", "Seri Jagabumi", "Carog", "Ghost Parade", "Naruto", "Gundala", "Doraemon"}};

        if (kode_buku.size() < 3 || kode_buku.size() > 3) {
            cout << "Kode buku tidak valid! Pastikan formatnya benar (contoh: A00).\n";
            return;
        }

        char kategori_buku = kode_buku[0];
        string kode_judul_buku = kode_buku.substr(1, 2);
        bool ditemukan = false;

        for (int i = 0; i < 10; i++) {
            if (kategori_buku == kode_kategori[i][0]) {
                int index_judul = stoi(kode_judul_buku);
                if (index_judul >= 0 && index_judul < 10) {
                    data[top] = judul[i][index_judul];
                    cout << "Kategori buku: " << kategori[i] << "\n";
                    cout << "Judul buku yang dipilih: " << judul[i][index_judul] << "\n";
                    cout << "Buku '" << judul[i][index_judul] << "' berhasil ditambahkan !\n";
                    top++;
                    ditemukan = true;
                }
                break;
            }
        }

        if (!ditemukan) {
            cout << "Kode buku tidak valid atau tidak ditemukan!\n";
        }
    } else {
        cout << "Batas peminjaman telah tercapai.\n";
    }
}

const int max_user = 100;
string users[max_user][2];
int jumlah_user = 0;

void data_user() {
    ifstream file("users.txt");
    if (!file.is_open()) return;

    string username, password;
    while (file >> username >> password && jumlah_user < max_user) {
        users[jumlah_user][0] = username;
        users[jumlah_user][1] = password;
        jumlah_user++;
    }
    file.close();
}

bool login() {
    string username, password;

    cout << "Masukan username: ";
    cin >> username;
    cout << "Masukan password: ";
    cin >> password;

    for (int i = 0; i < jumlah_user; i++) {
        if (users[i][0] == username && users[i][1] == password) {
            return true;
        }
    }
    return false;
}

void signup() {
    string username, password;

    cout << "=================================\n";
    cout << "| Sign up username dan password |\n";
    cout << "=================================\n";
    cout << "Masukan username: ";
    cin >> username;
    cout << "Masukan password: ";
    cin >> password;

    for (int i = 0; i < jumlah_user; i++) {
        if (users[i][0] == username) {
            cout << "============================================================\n";
            cout << "| Username sudah digunakan, silahkan gunakan username lain |\n";
            cout << "============================================================\n";
            return;
        }
    }

    if (jumlah_user < max_user) {
        users[jumlah_user][0] = username;
        users[jumlah_user][1] = password;
        jumlah_user++;
        
        ofstream file("users.txt");
        for (int i = 0; i < jumlah_user; i++) {
            file << users[i][0] << " " << users[i][1] << endl;
        }
        file.close();

        cout << "Akun berhasil dibuat! Welcome, " << username << "!\n";
    } else {
        cout << "Tidak bisa menambahkan pengguna baru, database penuh.\n";
    }
}

// Fungsi untuk menambah data pertama ke linked list
void addFirst(mhs *&first) {
    string nama;
    int nim;
    string tP;

    cout << "Masukkan Nama: ";
    getline(cin >> ws , nama);
    cout << "Masukkan NIM: ";
    cin >> nim;
    cout << "Masukkan Tanggal Peminjaman (format: dd/mm/yyyy): ";
    cin >> tP;

    // Membuat node baru
    mhs *newNode = new mhs;
    newNode->nama = nama;
    newNode->nim = nim;
    newNode->tP = tP;
    newNode->next = first;
    first = newNode;

}

void file(mhs *first, string data[]) {
    const int denda = 10000;
    ofstream file;
    file.open("laporan.txt", ios::app);

    mhs *cur = first;
    while (cur != nullptr) {
        file << "---------------------------------DATA PEMINJAMAN---------------------------------\n";
        file << "| Nama                  | NIM                  | Tanggal Peminjaman             | \n";
        file << "---------------------------------------------------------------------------------\n";
        file << "| " << setw(22) << left << cur->nama 
             << "| " << setw(21) << cur->nim 
             << "| " << setw(30) << cur->tP << " | \n";
        file << "\n---------------------------------------------------------------------------------\n";
        file << "Batas waktu peminjaman buku selama 30 hari\n";
        file << "Jika terlambat mengembalikan maka harus membayar denda sebesar Rp. " << denda << endl;
        cur = cur->next;
    }

    if (!empty()) {
        file << "----------------------------------\n";
        file << "|   Jumlah buku yang dipinjam    |\n";
        file << "==================================\n";
        file << "| No |        Judul Buku         |\n";
        file << "==================================\n";
        for (int i = 0; i < top; i++) {
            file << setw(4) << i + 1 << ". " << data[i] << endl;
        }
    } else {
        file << "===================================\n";
        file << "|  Tidak ada buku yang tersimpan  |\n";
        file << "===================================\n";
    }

    file.close();
}

int main() {
    data_user();
    int menu, input;
    string data[jumlah];

    mhs *first = nullptr;

    cout << "========================================\n";
    cout << "|    Selamat datang di perpustakaan    |\n";
    cout << "|           Knowledge Centre           |\n";
    cout << "========================================\n";
    cout << "| 1. Sign up                           |\n";
    cout << "| 2. Login                             |\n";
    cout << "========================================\n";
    cout << "Masukan pilihan menu: ";
    cin >> menu;

    if (menu == 1) {
        signup();
    } else if (menu == 2) {
        if (login()) {
            system("cls");
            cout << "======================\n";
            cout << "|   Login berhasil   |\n";
            cout << "======================\n";
            cout << endl;
            do {
                stack :
                cout << "============================================\n";
                cout << "|             Menu Perpustakaan            |\n";
                cout << "|===========================================\n";
                cout << "| 1. Daftar buku                           |\n";
                cout << "| 2. Input buku                            |\n";
                cout << "| 3. Hapus buku terakhir                   |\n";
                cout << "| 4. Tampilan buku yang tersimpan          |\n";
                cout << "| 5. Keluar dan menyimpan file             |\n";
                cout << "============================================\n";
                cout << "Masukkan pilihan : ";
                cin >> input;
                system("cls");

                switch (input) {
                    case 1:
                        system("cls");
                        daftarbuku();
                        goto stack;
                        break;
                    case 2:
                        system("cls");
                        pilih(data);
                        goto stack;
                        break;
                    case 3:
                        system("cls");
                        hapus(data);
                        goto stack;
                        break;
                    case 4:
                        system("cls");
                        display(data);
                        goto stack;
                        break;                   
                    case 5 :
                        system("cls");                       
                        addFirst(first);
                        system("cls");
                        file(first,data);
                        cout << "====================================\n";
                        cout << "|  Terima kasih telah mengunjungi  |\n";
                        cout << "|         perpustakaan kami        |\n";
                        cout << "====================================\n";
                        break;
                    default:
                        system("cls");
                        cout << "Pilihan tidak valid.\n";
                        break;
                }
            } while (input != 5);
        } else {
            cout << "=====================================================\n";
            cout << "|                    Login gagal                    |\n";
            cout << "|     Silakan login kembali atau signup account     |\n";
            cout << "=====================================================\n";
            cout << endl;
            main();
        }
    } else {
        cout << "Pilihan menu tidak valid.\n";
        cout << "Silakan pilih menu yang disediakan.\n";
        cout << endl;
        main();
    }

    return 0;
}