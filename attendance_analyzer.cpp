#include <iostream>
using namespace std;

int main() {

    // Step 1: Hard-coded identity
    string name = "Ayesha Nasir";
    string studentID = "BC123456789";

    cout << "Name: " << name << endl;
    cout << "Student ID: " << studentID << endl << endl;

    // Step 2: Extract digits manually (NO arrays, NO strings)
    int id = 123456789;

    int d1 = id / 100000000;        // 1st digit
    int d2 = (id / 1000000) % 10;   // 3rd digit
    int d3 = (id / 10000) % 10;     // 5th digit
    int d4 = (id / 100) % 10;       // 7th digit
    int d5 = id % 10;              // 9th digit

    cout << "Extracted Digits: "
         << d1 << " " << d2 << " " << d3 << " " << d4 << " " << d5 << endl << endl;

    cout << "----------Attendance Report----------" << endl;
    cout << "Course\t\tAttended\tTotal\tPercentage\tStanding" << endl;

    int total = 10;

    // ---------------- Mathematics ----------------
    int m_att = d1;
    int m_per = m_att * 10;
    string m_status;

    if (m_per >= 75) m_status = "CLEARED";
    else if (m_per >= 50) m_status = "WARNING";
    else m_status = "DETAINED";

    cout << "Mathematics\t" << m_att << "\t\t" << total << "\t"
         << m_per << "%\t\t" << m_status << endl;

    // ---------------- Physics ----------------
    int p_att = d2;
    int p_per = p_att * 10;
    string p_status;

    if (p_per >= 75) p_status = "CLEARED";
    else if (p_per >= 50) p_status = "WARNING";
    else p_status = "DETAINED";

    cout << "Physics\t\t" << p_att << "\t\t" << total << "\t"
         << p_per << "%\t\t" << p_status << endl;

    // ---------------- English ----------------
    int e_att = d3;
    int e_per = e_att * 10;
    string e_status;

    if (e_per >= 75) e_status = "CLEARED";
    else if (e_per >= 50) e_status = "WARNING";
    else e_status = "DETAINED";

    cout << "English\t\t" << e_att << "\t\t" << total << "\t"
         << e_per << "%\t\t" << e_status << endl;

    // ---------------- Programming ----------------
    int pr_att = d4;
    int pr_per = pr_att * 10;
    string pr_status;

    if (pr_per >= 75) pr_status = "CLEARED";
    else if (pr_per >= 50) pr_status = "WARNING";
    else pr_status = "DETAINED";

    cout << "Programming\t" << pr_att << "\t\t" << total << "\t"
         << pr_per << "%\t\t" << pr_status << endl;

    // ---------------- Islamic Studies ----------------
    int i_att = d5;
    int i_per = i_att * 10;
    string i_status;

    if (i_per >= 75) i_status = "CLEARED";
    else if (i_per >= 50) i_status = "WARNING";
    else i_status = "DETAINED";

    cout << "Islamic Stud.\t" << i_att << "\t\t" << total << "\t"
         << i_per << "%\t\t" << i_status << endl;

    // ---------------- Summary ----------------
    int cleared = 0, warning = 0, detained = 0;

    if (m_status == "CLEARED") cleared++;
    if (p_status == "CLEARED") cleared++;
    if (e_status == "CLEARED") cleared++;
    if (pr_status == "CLEARED") cleared++;
    if (i_status == "CLEARED") cleared++;

    if (m_status == "WARNING") warning++;
    if (p_status == "WARNING") warning++;
    if (e_status == "WARNING") warning++;
    if (pr_status == "WARNING") warning++;
    if (i_status == "WARNING") warning++;

    if (m_status == "DETAINED") detained++;
    if (p_status == "DETAINED") detained++;
    if (e_status == "DETAINED") detained++;
    if (pr_status == "DETAINED") detained++;
    if (i_status == "DETAINED") detained++;

    cout << "\n--------------Summary--------------" << endl;
    cout << "CLEARED: " << cleared << endl;
    cout << "WARNING: " << warning << endl;
    cout << "DETAINED: " << detained << endl;

    return 0;
}