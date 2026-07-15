#include <iostream>
#include <string>
using namespace std;

struct DNAInfo {
    short DNALong = 0;
    string Complementary = "";
    string RNA = "";
};
bool isValidDNA(string seq) {
    if (seq.empty()) return false; 

    for (int i = 0; i < seq.length(); i++) {
        char c = seq[i];
        if (c != 'A' &&  
            c != 'T' &&  
            c != 'C' &&  
            c != 'G'  ) {
            return false; 
    }
}

    return true; 
}
string ReadDNA() {
    string dna = "";
    do{
    cout << "Please enter the DNA sequence (using only A, T, C, G): ";
    cin >> dna;}while(!isValidDNA(dna));
    return dna;
}

short READLongDna(string DNA, DNAInfo &DNAINFO) {
    return DNAINFO.DNALong = DNA.length();
}

string READComplementary(string DNA, DNAInfo &DNAINFO) {
    DNAINFO.Complementary = ""; 
    for (int i = 0; i < DNA.length(); i++) {
        if (DNA[i] == 'A') {
            DNAINFO.Complementary += 'T';
        } else if (DNA[i] == 'T') {
            DNAINFO.Complementary += 'A';
        } else if (DNA[i] == 'C') {
            DNAINFO.Complementary += 'G';
        } else if (DNA[i] == 'G') {
            DNAINFO.Complementary += 'C';
        }
    }
    return DNAINFO.Complementary;
}

string READRna(string DNA, DNAInfo &DNAINFO) {
    DNAINFO.RNA = "";
    for (int i = 0; i < DNA.length(); i++) {
        if (DNA[i] == 'T') {
            DNAINFO.RNA += 'U';
        } else {
            DNAINFO.RNA += DNA[i]; 
        }
    }
    return DNAINFO.RNA;
}

void PrintDNAInfo(string DNA, DNAInfo &DNAINFO) {
    std::cout << "\n";
    std::cout << "========================================\n";
    std::cout << "|             DNA REPORT CARD          |\n";
    std::cout << "========================================\n";
    std::cout << "|                                      |\n";
    std::cout << "|  Sequence: " << DNA << "\n";
    std::cout << "|  Length:   " << READLongDna(DNA, DNAINFO) << " bases\n";
    
    std::cout << "|  Complementary: " << READComplementary(DNA, DNAINFO) << "\n";
    std::cout << "|  RNA Copy: " << READRna(DNA, DNAINFO) << "\n";
    std::cout << "|                                      |\n";
    std::cout << "========================================\n";
    std::cout << "\n";
}

int main() {
    DNAInfo DNAINFO;
    string DNA = ReadDNA();
    PrintDNAInfo(DNA, DNAINFO);
    

    cout << "Press Enter to exit...";
    cin.ignore();
    cin.get();
    
    return 0;
}