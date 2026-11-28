#include <iostream>
#include <string>
using namespace std;

int main()
{
    string dna, complement = "", reverseComplement = "";
    int choice;
    int A = 0, T = 0, G = 0, C = 0;
    bool valid = true;

    cout << "Enter DNA sequence: ";
    cin >> dna;

    for (int i = 0; i < dna.length(); i++)
    {
        if (dna[i] == 'A')
            A++;
        else if (dna[i] == 'T')
            T++;
        else if (dna[i] == 'G')
            G++;
        else if (dna[i] == 'C')
            C++;
        else
        {
            valid = false;
            break;
        }
    }
 if (valid)
    {
    cout << "\nDNA ANALYSIS MENU\n";
    cout << "1. Calculate GC content\n";
    cout << "2. Find start codon\n";
    cout << "3. Find stop codon\n";
    cout << "4. Count nucleotides\n";
    cout << "5. Report complementary and reverse complementary sequence\n";

    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
        {
            float gc = (float)(G + C) / dna.length() * 100;
            cout << "GC Content = " << gc << "%"<<endl;
            break;
        }

        case 2:
        {
         int pos = dna.find("ATG");
           if (pos != string::npos)
                cout << "Start codon ATG found at position: "<< pos+1 << endl;
            else
                cout << "Start codon not found"<<endl;
            break;
        }

        case 3:
        {
         int pos1 = dna.find("TAA");
         int pos2 = dna.find("TAG");
         int pos3 = dna.find("TGA");

           if (pos1 != string::npos)
                cout << "Stop codon TAA found at position: " << pos1 + 1 << endl;

           if (pos2 != string::npos)
                cout << "Stop codon TAG found at position: " << pos2 + 1 << endl;

           if (pos3 != string::npos)
                cout << "Stop codon TGA found at position: " << pos3 + 1 << endl;

           if (pos1 == string::npos && pos2 == string::npos && pos3 == string::npos)
                cout << "Stop codon not found" << endl;
            break;
        }
        case 4:
            cout <<"Sequence length: "<< dna.length() << endl;
            cout << "Adenine (A): " << A << endl;
            cout << "Thymine (T): " << T << endl;
            cout << "Guanine (G): " << G << endl;
            cout << "Cytosine (C): " << C << endl;
            break;

        case 5: for (int i = 0; i<dna.length(); i++)
        {
         switch (dna[i]) {
         case 'A': complement += 'T'; break;
         case 'T': complement += 'A'; break;
         case 'G': complement += 'C'; break;
         case 'C': complement += 'G'; break;
                         }
        }
         for(int i = complement.length()-1; i >= 0; i--)
         {
          reverseComplement += complement[i];
         }
        cout <<"Complementary sequence: " << complement << endl;
        cout <<"Reverse complementary sequence: " << reverseComplement << endl;
        break;

        default:
            cout << "Invalid choice";
    }
  }
   else
    {
        cout << "\nInvalid DNA sequence! Invalid nucleotide present." << endl;
    }
    return 0;
}
