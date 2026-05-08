/*
File name: Final Exame.cpp
Programmer: Esmatullah Bek
Date: 05/2026

Requirments: Write a program to grade the final exams, which consist of only 20 multiple-choice questions and 
the program that reads the contents of the CorrectAnswers.txt file into a char array,
then reads the contents of another file, containing a student’s answers, into a second char array.
The program should determine the number of questions that the student missed, then display the following:
a. Each question has one of four possible answers: A, B, C, or D.
b. A list of the questions missed by the student, showing the correct answer and the incorrect answer provided by the student for each missed question.
c. The total number of questions missed
d. The percentage of questions answered correctly.
e. If the percentage of correctly answered questions is 70 percent or greater, the program should indicate that the student passed the exam.
Otherwise, it should indicate that the student failed the exam.

*/

#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

        int main() {
             const int Size = 20;

              char CorrectAnswers[Size];
              char StudentAnswers[Size];

              ifstream CorrectFile;
              ifstream StudentFile;

             int missed = 0;

               CorrectFile.open("CorrectAnswers.txt");
                 StudentFile.open("StudentAnswers.txt");

               if (!CorrectFile || !StudentFile) {
                 cout << "Error opening file." << endl;
                     return 1;
              }

              for (int i = 0; i < Size; i++) {
              CorrectFile >> CorrectAnswers[i];
         }

    
             for (int i = 0; i < Size; i++) {
               StudentFile >> StudentAnswers[i];
             }

                cout << "Questions missed:\n\n";

                 for (int i = 0; i < Size; i++) {
                       if (StudentAnswers[i] != CorrectAnswers[i]) {
                          cout << "Question " << (i + 1) << ": ";
                          cout << "Correct answer: " << CorrectAnswers[i];
                             cout << ", Student answer: " << StudentAnswers[i] << endl;

                                missed++;
                  }
                  }

                          int correct = Size - missed;
                             double percentage = static_cast<double>(correct) / Size * 100;

                          cout << "\nTotal missed: " << missed << endl;
                             cout << fixed << setprecision(2);
                              cout << "Percentage correct: " << percentage << "%" << endl;

                           if (percentage >= 70) {
                          cout << "The student passed the exam." << endl;
                          }
                  else {
                  cout << "The student failed the exam." << endl;
                      }

                           CorrectFile.close();
                           StudentFile.close();
        
                               return 0;
                    }