//practical4
struct Student
{
    string name;
    int marks;
};

Student students[5];   

for (int i = 0; i < 5; i++)
{
    if (students[i].marks >= 50)
    {
        cout << students[i].name << " Passed" << endl;
    }
    else
    {
        cout << students[i].name << " Failed" << endl;
    }
}
