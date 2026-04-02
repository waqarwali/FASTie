#include <iostream>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <vector>
#include <cctype>
#include <algorithm>

using namespace std;


string trim(const string &str)
{
    size_t first = str.find_first_not_of(" \t\r\n");
    size_t last = str.find_last_not_of(" \t\r\n");

    return (first == string::npos) ? "" : str.substr(first, last - first + 1);
}

class Student
{
public:
    string roll_no;
    string department;
    string section;
    string semester;
    string name;

    void display()
    {

        if (roll_no.empty())
        {
            cout << "\nStudent not found.\n";
            return;
        }

        cout << "\n--- Student Info ---" << endl;
        cout << "Roll No: " << roll_no << endl;
        cout << "Name: " << name << endl;
        cout << "Department: " << department << endl;
        cout << "Section: " << section << endl;
        cout << "Semester: " << semester << endl;
        cout << "----------------------------------" << endl;
    }

    string getRollNo() const
    {
        cout<<endl;
        cout << "Your Roll No is: ";
        return roll_no;
    }

    string getDepartment() const
    {
        cout<<endl;
        cout << "Your department is: ";
        return department;
    }

    string getSection() const
    {
        cout<<endl;
        cout << "Your section is: ";
        return section;
    }

    string getSemester() const
    {
        cout<<endl;
        cout << "Your semester is: ";
        return semester;
    }

    string getName() const
    {
        cout<<endl;
        cout << "Your name is: ";
        return name;
    }
};

class Student_Manager
{
public:
    vector<Student> students;

    void load_students(string filename)
    {
        ifstream file(filename);
        string line;

        while (getline(file, line))
        {
            stringstream ss(line);
            string roll, dept, sect, sem, nm;

            getline(ss, roll, ',');
            getline(ss, dept, ',');
            getline(ss, sect, ',');
            getline(ss, sem, ',');
            getline(ss, nm, ',');

            Student s;
            s.roll_no = trim(roll);
            s.department = trim(dept);
            s.section = trim(sect);
            s.semester = trim(sem);
            s.name = trim(nm);

            students.push_back(s);
        }

        file.close();
        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << students.size() << " students.\n";
    }

    Student search_by_roll_no(string roll_no)
    {
        roll_no = trim(roll_no);
        for (int i = 0; i < students.size(); i++)
        {
            if (students[i].roll_no == roll_no)
            {
                return students[i];
            }
        }

        return Student();
    }
};

class Course
{
public:
    string course_name;
    string short_form;
    string course_code;
    string credit_hour;

    void display()
    {
        if (course_name.empty())
        {
            cout << "\nCourse not found.\n";
            return;
        }

        cout << "Course Name : " << course_name << endl;
        cout << "Short form  : " << short_form << endl;
        cout << "Course Code : " << course_code << endl;
        cout << "Credit Hour : " << credit_hour << endl;
        cout << "------------------------" << endl;
    }

    string getCourseName() const
    {
        cout<<endl;
        cout << "Course Name: ";
        return course_name;
    }

    string getCourseCode() const
    {
        cout<<endl;
        cout << "Course Code: ";
        return course_code;
    }

    string getCreditHour() const
    {
        cout<<endl;
        cout << "Credit hours of " << course_name << ": ";
        return credit_hour;
    }
};

class Course_Manager
{
public:
    vector<Course> courses;

    void load_courses(string filename)
    {

        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);
            string name, short_f, code, hour;

            getline(ss, name, ',');
            getline(ss, short_f, ',');
            getline(ss, code, ',');
            getline(ss, hour, ',');

            Course c;

            c.course_code = trim(code);
            c.short_form = trim(short_f);
            c.course_name = trim(name);
            c.credit_hour = trim(hour);

            courses.push_back(c);
        }

        file.close();
        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << courses.size() << " courses.\n";
    }

    Course search_by_short_form(string short_name)
    {
        // short_name = trim(course_name);

        for (int i = 0; i < courses.size(); i++)
        {
            if (courses[i].short_form == short_name)
            {
                return courses[i];
            }
        }

        return Course();
    }
};

class Teacher
{
public:
    string teacher_name;
    string education;
    string course;
    string email;

    void display()
    {

        if (teacher_name.empty())
        {
            cout << "\nCourse not found.\n";
            return;
        }

        cout << "Teacher Name : " << teacher_name << endl;
        cout << "Education    : " << education << endl;
        cout << "Course      : " << course << endl;
        cout << "Email        : " << email << endl;
        cout << "----------------------------------" << endl;
    }

    string getTeacherName() const
    {
        cout<<endl;
        cout << "Teacher Name: ";
        return teacher_name;
    }

    string getEducation() const
    {
        cout<<endl;
        cout << teacher_name << "'s Maximum education: ";
        return education;
    }

    string getCourse() const
    {
        cout<<endl;
        return course;
    }

    string getEmail() const
    {
        cout<<endl;
        cout << teacher_name << " university email: ";
        return email;
    }
};

class Teacher_Manager
{

public:
    vector<Teacher> teachers;

    void load_teachers(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);

            string name, edu, course, mail;

            getline(ss, name, ',');
            getline(ss, edu, ',');
            getline(ss, course, ',');
            getline(ss, mail, ',');

            Teacher t;

            t.teacher_name = trim(name);
            t.education = trim(edu);
            t.course = trim(course);
            t.email = trim(mail);

            teachers.push_back(t);
        }

        file.close();
        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << teachers.size() << " teachers.\n";
    }

    vector<Teacher> search_by_name(string teacher_name)
    {
        vector<Teacher> search;
        int count = 0;

        for (int i = 0; i < teachers.size(); i++)
        {
            if (teachers[i].teacher_name == trim(teacher_name))
            {
                search.push_back(teachers[i]);
                count++;
            }
        }

        return search;
    }
};

class Student_Timetable
{
public:
    string roll_no;
    string courses_code;
    string sections;
    string courses_name;
    string teachers_name;
    string days;
    string time_slots;
    string venues;

    void display()
    {

        if (roll_no.empty())
        {
            cout << "\nCourse not found.\n";
            return;
        }

        cout << "Roll number : " << roll_no << endl;
        cout << "Course Code : " << courses_code << endl;
        cout << "Section     : " << sections << endl;
        cout << "Course Name : " << courses_name << endl;
        cout << "Teacher     : " << teachers_name << endl;
        cout << "Day         : " << days << endl;
        cout << "Time Slot   : " << time_slots << endl;
        cout << "Venue       : " << venues << endl;
        cout << "----------------------------" << endl;
    }

    string getRollNo() const
    {
        cout<<endl;
        return roll_no;
    }

    string getCoursesCode() const
    {
        cout<<endl;
        return courses_code;
    }

    string getSections() const
    {
        cout<<endl;
        return sections;
    }

    string getCoursesName() const
    {
        cout<<endl;
        return courses_name;
    }

    string getTeachersName() const
    {
        cout<<endl;
        return teachers_name;
    }

    string getDays() const
    {
        cout<<endl;
        return days;
    }

    string getTimeSlots() const
    {
        cout<<endl;
        return time_slots;
    }

    string getVenues() const
    {
        cout<<endl;
        return venues;
    }
};

class Student_Timetable_Manager
{

public:
    vector<Student_Timetable> timetables;

    void load_Student_timetable(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);

            string roll, code, sec, cname, tname, day, slot, location;

            getline(ss, roll, ',');
            getline(ss, code, ',');
            getline(ss, sec, ',');
            getline(ss, cname, ',');
            getline(ss, tname, ',');
            getline(ss, day, ',');
            getline(ss, slot, ',');
            getline(ss, location, ',');

            Student_Timetable st;

            st.roll_no = trim(roll);
            st.courses_code = trim(code);
            st.sections = trim(sec);
            st.courses_name = trim(cname);
            st.teachers_name = trim(tname);
            st.days = trim(day);
            st.time_slots = trim(slot);
            st.venues = trim(location);

            timetables.push_back(st);
        }

        file.close();

        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << timetables.size() << " student timetables" << endl;
    }

    vector<Student_Timetable> search_by_roll_no(string roll_no)
    {
        vector<Student_Timetable> search;
        int count = 0;

        for (int i = 0; i < timetables.size(); i++)
        {
            if (timetables[i].roll_no == trim(roll_no))
            {
                search.push_back(timetables[i]);
                count++;
            }
        }
        return search;
    }
};

class Teacher_Timetable
{
public:
    string teacher_name;
    string days;
    string time_slots;
    string subjects;
    string venues;

    void display()
    {

        if (teacher_name.empty())
        {
            cout << "\nCourse not found.\n";
            return;
        }

        cout << "Teacher Name : " << teacher_name << endl;
        cout << "Days         : " << days << endl;
        cout << "Time Slots   : " << time_slots << endl;
        cout << "Subjects     : " << subjects << endl;
        cout << "Venues       : " << venues << endl;
        cout << "------------------------------" << endl;
    }

    string getTeacherName() const
    {
        return teacher_name;
    }

    string getDays() const
    {
        return days;
    }

    string getTimeSlots() const
    {
        return time_slots;
    }

    string getSubjects() const
    {
        return subjects;
    }

    string getVenues() const
    {
        return venues;
    }
};

class Teacher_Timetable_Manager
{

public:
    vector<Teacher_Timetable> timetables;

    void load_teacher_timetable(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);

            string name, day, slot, course, location;

            getline(ss, name, ',');
            getline(ss, day, ',');
            getline(ss, slot, ',');
            getline(ss, course, ',');
            getline(ss, location, ',');

            Teacher_Timetable tt;

            tt.teacher_name = trim(name);
            tt.days = trim(day);
            tt.time_slots = trim(slot);
            tt.subjects = trim(course);
            tt.venues = trim(location);

            timetables.push_back(tt);
        }

        file.close();

        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << timetables.size() << " teacher timetables" << endl;
    }

    vector<Teacher_Timetable> search_by_name(string teacher_name)
    {
        vector<Teacher_Timetable> search;
        teacher_name = trim(teacher_name);
        int count = 0;

        for (int i = 0; i < timetables.size(); i++)
        {
            if (timetables[i].teacher_name == trim(teacher_name))
            {
                search.push_back(timetables[i]);
                count++;
            }
        }

        return search;
    }
};

class Hostel : public Student
{
public:
    string sr_no;
    string room_no;
    string father_name;

    void display()
    {

        if (roll_no.empty())
        {
            cout << "\nRoom not found.\n";
            return;
        }

        cout << "Sr. No : " << sr_no << endl;
        cout << "Roll number : " << roll_no << endl;
        cout << "Room No : " << room_no << endl;
        cout << "Name : " << name << endl;
        cout << "Father Name : " << father_name << endl;
        cout << "Department : " << department << endl;
        cout << "----------------------------------" << endl;
    }

    string getSrNo() const
    {
        return sr_no;
    }

    string getRoomNo() const
    {
        cout<<endl;
        cout << "Your room no: ";
        return room_no;
    }

    string getFatherName() const
    {
        cout<<endl;
        cout << "Your father name: ";
        return father_name;
    }

    string getName()
    {
        cout<<endl;
        cout << "Your name: ";
        return name;
    }
};

class Hostel_Manager
{
public:
    vector<Hostel> hostels;

    void load_hostel(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);
            string sr, roll, room, nm, father_nm, dept;

            getline(ss, sr, ',');
            getline(ss, roll, ',');
            getline(ss, room, ',');
            getline(ss, nm, ',');
            getline(ss, father_nm, ',');
            getline(ss, dept, ',');

            Hostel h;
            h.sr_no = trim(sr);
            h.roll_no = trim(roll);
            h.room_no = trim(room);
            h.name = trim(nm);
            h.father_name = trim(father_nm);
            h.department = trim(dept);

            hostels.push_back(h);
        }

        file.close();

        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << hostels.size() << " hostel data" << endl;
    }

    Hostel search_by_roll_no(string roll_no)
    {
        roll_no = trim(roll_no);

        for (int i = 0; i < hostels.size(); i++)
        {
            if (hostels[i].roll_no == roll_no)
            {
                return hostels[i];
            }
        }

        return Hostel();
    }
};

class Question
{
public:
    string category;
    string question;
    string answer;

    void display()
    {

        if (category.empty())
        {
            cout << "\nSent to the admin, Soon you will be notified.\n";
            return;
        }

        cout << "Category: " << category << endl;
        cout << "Question: " << question << endl;
        cout << "Answer: " << answer << endl;
    }

    string getCategory() const
    {
        return category;
    }

    string getQuestion() const
    {
        return question;
    }

    string getAnswer() const
    {
        return answer;
    }
};

class Question_Manager
{
public:
    vector<Question> questions;

    void load_question(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);
            string cat, q, a;

            getline(ss, cat, ',');
            getline(ss, q, ',');
            getline(ss, a, ',');

            Question ques;

            ques.category = trim(cat);
            ques.question = trim(q);
            ques.answer = trim(a);

            questions.push_back(ques);
        }

        file.close();
        cout << "\t\t\t\t\t\t\t\t\t\t\t\t\tLoaded " << questions.size() << " question data" << endl;
    }

    vector<Question> search_by_category(string category)
    {
        vector<Question> ques;

        for (int i = 0; i < questions.size(); i++)
        {
            if (questions[i].category == category)
            {
                ques.push_back(questions[i]);
            }
        }

        return ques;
    }

    Question search_by_question(string question)
    {
        for (int i = 0; i < questions.size(); i++)
        {
            if (questions[i].question == question)
            {
                return questions[i];
            }
        }

        return Question();
    }
};

class Ending
{
    public:

    string id;
    string sentence;

    string get_sentence()
    {
        cout<<endl;
        return sentence;
    }

};

class Ending_Manager
{
    public:

    vector<Ending> ending;

    void load_endings(string filename)
    {
        ifstream file(filename);

        string line;

        while (getline(file, line))
        {
            stringstream ss(line);
            string i , sen ;

            getline(ss, i, ',');
            getline(ss, sen, ',');

            Ending end;

            end.id = trim(i);
            end.sentence = trim(sen);

            ending.push_back(end);
        }
    }

    Ending search_by_id(string ID)
    {
        for (int i = 0; i < ending.size(); i++)
        {
            if (ending[i].id == ID)
            {
                return ending[i];
            }
        }

        return Ending();
    }


};

class Language
{
public:
    vector<string> nouns, pronouns, questions, stopwords, teacher_names, course_short_form, course_full_form;
    string prompt;
    vector<string> n, p, q, st, t_name, c_short_form, c_full_form;
    vector<string> dictionary;
    vector<string> segmentedWords;

    vector<string> loadDictionary(string fileName, vector<string> &targetVec)
    {
        vector<string> words;
        ifstream file(fileName);

        string word;

        if (!file.is_open())
        {
            cerr << "Failed to open " << fileName << endl;
            return words;
        }

        while (file >> word)
        {
            transform(word.begin(), word.end(), word.begin(), ::tolower);
            words.push_back(word);
        }
        file.close();
        // cout << "loads " << targetVec.size() << " of " << fileName;
        return words;
    }

    bool isWordInList(const string &word, const vector<string> &list)
    {
        return find(list.begin(), list.end(), word) != list.end();
    }

    string preprocessInput(const string &input)
    {
        string result, word;
        stringstream ss(input);
        while (ss >> word)
        {
            transform(word.begin(), word.end(), word.begin(), ::tolower);
            result += word + " ";
        }
        if (!result.empty())
            result.pop_back(); // remove last space
        return result;
    }

    vector<string> segmentWords(const string &input, const vector<string> &dictionary)
    {
        vector<string> segments;
        int n = input.length();
        for (int i = 0; i < n;)
        {
            bool matched = false;
            for (int j = n; j > i; --j)
            {
                string sub = input.substr(i, j - i);
                if (isWordInList(sub, dictionary))
                {
                    segments.push_back(sub);
                    i = j;
                    matched = true;
                    break;
                }
            }
            if (!matched)
            {
                segments.push_back(string(1, input[i]));
                ++i;
            }
        }
        return segments;
    }

    void full_language()
    {
        vector<string> nouns = loadDictionary("Nouns.txt", nouns);
        vector<string> questions = loadDictionary("Question.txt", questions);
        vector<string> stopwords = loadDictionary("Stopwords.txt", stopwords);
        vector<string> pronouns = loadDictionary("Pronouns.txt", pronouns);
        vector<string> teacher_names = loadDictionary("Teacher name.txt", teacher_names);
        vector<string> course_short_form = loadDictionary("courseshortforms.txt", course_short_form);
        vector<string> course_full_form = loadDictionary("coursefullforms.txt", course_full_form);
        // vector<string> question = loadDictionary("Question.txt", question);

        // Combine all known words for segmentation
        // vector<string> dictionary;
        dictionary.insert(dictionary.end(), nouns.begin(), nouns.end());
        dictionary.insert(dictionary.end(), questions.begin(), questions.end());
        dictionary.insert(dictionary.end(), stopwords.begin(), stopwords.end());
        dictionary.insert(dictionary.end(), pronouns.begin(), pronouns.end());
        dictionary.insert(dictionary.end(), teacher_names.begin(), teacher_names.end());
        dictionary.insert(dictionary.end(), course_short_form.begin(), course_short_form.end());
        dictionary.insert(dictionary.end(), course_full_form.begin(), course_full_form.end());

        cout << "\t\t\t\t\tHint: Write exit to stop the FASTIE" << endl;
        cout << "Enter Prompt : ";
        getline(cin, prompt);

        prompt = preprocessInput(prompt);
        segmentedWords = segmentWords(prompt, dictionary);

        // vector<string> detectedNouns, detectedVerbs, detectedQuestions, detectedPronouns, detectedStopwords;
        for (const string &word : segmentedWords)
        {
            if (isWordInList(word, nouns))
                n.push_back(word);

            else if (isWordInList(word, questions))
                q.push_back(word);

            else if (isWordInList(word, pronouns))
                p.push_back(word);

            else if (isWordInList(word, stopwords))
                st.push_back(word);

            else if (isWordInList(word, teacher_names))
                t_name.push_back(word);

            else if (isWordInList(word, course_short_form))
                c_short_form.push_back(word);

            else if (isWordInList(word, course_full_form))
                c_full_form.push_back(word);
        }

        /*cout << "\n--- Detected Categories ---\n";
        if (!q.empty())
        {
            cout << "Questions: ";
            for (const string &q : q)
                cout << q << " ";
            cout << "\n";
        }

        if (!n.empty())
        {
            cout << "Nouns: ";
            for (const string &n : n)
                cout << n << " ";
            cout << "\n";
        }

        if (!p.empty())
        {
            cout << "Pronouns: ";
            for (const string &p : p)
                cout << p << " ";
            cout << "\n";
        }

        if (!st.empty())
        {
            cout << "Stopwords: ";
            for (const string &s : st)
                cout << s << " ";
            cout << "\n";
        }

        if (!t_name.empty())
        {
            cout << "Teacher Names: ";
            for (const string &t_name : t_name)
                cout << t_name << " ";
            cout << "\n";
        }

        if (!c_short_form.empty())
        {
            cout << "Course short form : ";
            for (const string &c_short_form : c_short_form)
                cout << c_short_form << " ";
            cout << "\n";
        }

        if (!c_full_form.empty())
        {
            cout << "Course Full form: ";
            for (const string &c_full_form : c_full_form)
                cout << c_full_form << " ";
            cout << "\n";
        }*/
    }
};

string add_Inverted_Commas(const string &input)
{
    return "\"" + input + "\"";
}

string Roll_no_Upper(string str)
{
    if (str.length() >= 3)
    {
        str[2] = std::toupper(str[2]);
    }
    return str;
}

string Roll_no_Lower(string str)
{
    if (str.length() >= 3)
    {
        str[2] = tolower(str[2]);
    }
    return str;
}

string string_Upper_Case(string str)
{
    transform(str.begin(), str.end(), str.begin(), ::toupper);

    return str;
}

string capitalize_Words(const string &input)
{
    stringstream ss(input);
    string word, result;

    while (ss >> word)
    {
        if (!word.empty())
        {
            word[0] = toupper(word[0]);
        }

        result += word + " ";
    }

    if (!result.empty())
    {
        result.pop_back(); // remove last space
    }

    return result;
}

vector<string> loadFileToVector(const string &filename)
{
    vector<string> lines;
    ifstream file(filename);

    if (!file.is_open())
    {
        cerr << "Error: Could not open the file!" << endl;
        return lines;
    }

    string line;

    while (getline(file, line))
    {
        lines.push_back(line);
    }

    file.close();
    // cout << "Loaded the " << filename;
    return lines;
}

class FASTIE : public Language
{
public:
    vector<string> targetClass;
    string roll;

    vector<string> student_keywords, teacher_keywords, hostel_keywords, course_keywords, course_short_forms, course_full_forms;

    Student_Manager S_manager;
    Student_Timetable_Manager S_timetable_manager;
    Teacher_Manager T_manager;
    Teacher_Timetable_Manager T_timetable_manager;
    Hostel_Manager H_manager;
    Question_Manager Q_manager;
    Course_Manager C_manager;
    Ending_Manager end;

    Student student;
    vector<Student_Timetable> s_timetable;
    vector<Teacher> teacher;
    vector<Teacher_Timetable> t_timetable;
    Hostel hostel;
    vector<Question> question;
    Course course;
    Ending ending;

    void Start_Chat()
    {
        cout << "Enter roll no : ";
        getline(cin, roll);

        S_manager.load_students("Students_Departments_Sections.csv");
        S_timetable_manager.load_Student_timetable("Student Timetable.csv");
        H_manager.load_hostel("Hostel.csv");
        end.load_endings("Ending.csv");

        if (roll[2] == 'p')
        {
            roll = Roll_no_Upper(roll);
            student = S_manager.search_by_roll_no(add_Inverted_Commas(roll));
            hostel = H_manager.search_by_roll_no(add_Inverted_Commas(roll));
        }
        else
        {
            student = S_manager.search_by_roll_no(add_Inverted_Commas(roll));
            hostel = H_manager.search_by_roll_no(add_Inverted_Commas(roll));
        }

        if (roll[2] == 'P')
        {
            roll = Roll_no_Lower(roll);
            s_timetable = S_timetable_manager.search_by_roll_no(roll);
        }
        else
        {
            s_timetable = S_timetable_manager.search_by_roll_no(roll);
        }

        // student.display();

        cout << "\nWelcome " << roll;

        cout << "\n\n\n\n\n";
        do
        {
            string exit = "exit";

            searching();

            srand(time(0));
            int randomNumber = rand() % 233;

            string random_id = to_string(randomNumber);

            ending = end.search_by_id(random_id);

            cout<<ending.get_sentence()<<endl;

            n.clear();
            p.clear();
            q.clear();
            st.clear();
            t_name.clear();
            c_short_form.clear();
            c_full_form.clear();

            cout << "\n\n\n";

        } while (n[0] != "exit");
    }

    void start_prompt()
    {
        full_language();
    }

    vector<string> load_keywords(string fileName, vector<string> &targetVec)
    {
        vector<string> words;
        ifstream file(fileName);

        string word;

        if (!file.is_open())
        {
            cerr << "Failed to open " << fileName << endl;
            return words;
        }

        while (file >> word)
        {
            words.push_back(word);
        }
        file.close();
        // cout << "loads " << targetVec.size() << " of " << fileName;
        return words;
    }

    void searching()
    {
        /*vector<string> student_keywords = load_keywords("student_keyword.txt", student_keywords);
        vector<string> teacher_keywords = load_keywords("taecher_keyword.txt", teacher_keywords);
        vector<string> timetable_keywords = load_keywords("timetable_keyword.txt", timetable_keywords);
        vector<string> hostel_keywords = load_keywords("hostel_keyword.txt", hostel_keywords);
        vector<string> course_keywords = load_keywords("course_keyword.txt", course_keywords);
        vector<string> course_short_forms = load_keywords("courseshortforms.txt", course_short_forms);
        vector<string> course_full_forms = load_keywords("coursefullforms.txt", course_full_forms);*/

        vector<string> pronouns_student = {"I", "me", "my", "mine", "myself", "we", "us", "our", "ours", "ourselves"};
        vector<string> noun_student = {"name", "section", "semester", "department"};
        vector<string> noun_student_timetable = {"course code", "courses code", "course codes", "coursecode", "sections", "section", "course name", "name", "teachers", "teacher", "day", "days", "time slots", "timings", "slots", "loactions", "venue", "venues","schedule", "timetable", "time table", "schedule"};

        start_prompt();

        bool displayed = false;

        for (int i = 0; i < p.size(); i++)
        {
            for (int j = 0; j < pronouns_student.size(); j++)
            {
                if (p[i] == pronouns_student[j])
                {
                    for (int z = 0; z < n.size(); z++)
                    {
                        for (int k = 0; k < noun_student_timetable.size(); k++)
                        {
                            if (n[z] == noun_student[k])
                            {
                                if (noun_student[k] == "name")
                                {
                                    cout << student.getName() << endl;
                                    displayed = true;
                                }
                                else if (noun_student[k] == "section")
                                {
                                    cout << student.getSection() << endl;
                                    displayed = true;
                                }
                                else if (noun_student[k] == "semester")
                                {
                                    cout << student.getSemester() << endl;
                                    displayed = true;
                                }
                                else if (noun_student[k] == "department")
                                {
                                    cout << student.getDepartment() << endl;
                                    displayed = true;
                                }
                            }
                            else if (n[z] == noun_student_timetable[k])
                            {
                                if (noun_student_timetable[k] == "course code" || noun_student_timetable[k] == "courses codes" || noun_student_timetable[k] == "course codes" || noun_student_timetable[k] == "coursecode")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getCoursesCode() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "sections" || noun_student_timetable[k] == "section")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getSections() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "course name" || noun_student_timetable[k] == "name")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getCoursesName() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "teachers" || noun_student_timetable[k] == "teacher")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getTeachersName() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "days" || noun_student_timetable[k] == "day")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getDays() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "time slots" || noun_student_timetable[k] == "timings" || noun_student_timetable[k] == "tslots")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getTimeSlots() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "venues" || noun_student_timetable[k] == "loaction" || noun_student_timetable[k] == "locations")
                                {
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        cout << s_timetable[l].getVenues() << endl;
                                    }
                                    displayed = true;
                                }
                                else if (noun_student_timetable[k] == "timetable" || noun_student_timetable[k] == "time table" || n[j] == "schedule")
                                {
                                    cout<<endl;
                                    for (int l = 0; l < s_timetable.size(); l++)
                                    {
                                        s_timetable[l].display();
                                    }
                                    displayed = true;
                                }
                            }

                            if (displayed)
                            {
                                break;
                            }
                        }

                        if (displayed)
                        {
                            break;
                        }
                    }

                    if (displayed)
                    {
                        break;
                    }
                }

                if (displayed)
                {
                    break;
                }
            }

            if (displayed)
            {
                break;
            }
        }

        if (!t_name.empty())
        {
            T_manager.load_teachers("Teachers.csv");

            string name = t_name[0] + " " + t_name[1];

            name = trim(capitalize_Words(name));

            teacher = T_manager.search_by_name(name);

            T_timetable_manager.load_teacher_timetable("fastie_teacher_timetable.csv");

            t_timetable = T_timetable_manager.search_by_name(name);

            vector<string> tea = {"name", "education", "course", "email", "deatils", "info", "about"};
            vector<string> t_tim = {"course name", "name", "teachers", "teacher name", "day", "days", "time slots", "timings", "slots", "loactions", "venue", "venues", "timetable", "time table", "teacher timetable", "schedule"};

            for (int j = 0; j < n.size(); j++)
            {
                for (int k = 0; k < t_tim.size(); k++)
                {
                    if (n[j] == tea[k])
                    {
                    if(k<=tea.size())
                    {
                        if (n[j] == "name")
                        {
                            for (int m = 0; m < teacher.size(); m++)
                            {
                                cout << teacher[m].getTeacherName() << endl;
                                break;   
                            }
                        }
                        else if (n[j] == "education")
                        {
                            for (int m = 0; m < teacher.size(); m++)
                            {
                                cout << teacher[m].getEducation() << endl;
                                break;
                            }

                        }
                        else if (n[j] == "course")
                        {
                            for (int m = 0; m < teacher.size(); m++)
                            {
                                cout << teacher[m].getCourse() << endl;
                                break;
                            }
                            break;
                        }
                        else if (n[j] == "email")
                        {
                            for (int m = 0; m < teacher.size(); m++)
                            {
                                cout << teacher[m].getEmail() << endl;
                                break;
                            }
                            break;
                        }
                        else if (n[j] == "about" || n[j] == "information" || n[j] == "info" || n[j] == "detail")
                        {
                            cout<<endl;
                            for (int m = 0; m < teacher.size(); m++)
                            {
                                teacher[m].display();
                                break;
                            }
                            break;
                        }
                    }
                    }
                    else if (n[j] == t_tim[k])
                    {
                        if (n[j] == "course name" || n[j] == "name")
                        {
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                cout << t_timetable[l].getSubjects() << endl;
                                break;
                            }
                            break;
                        }
                        else if (n[j] == "teacher name")
                        {
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                cout << t_timetable[l].getTeacherName() << endl;
                                break;
                            }
                            break;
                        }
                        else if (n[j] == "days" || n[j] == "day")
                        {
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                cout << t_timetable[l].getDays() << endl;
                                //break;
                            }
                            break;
                        }
                        else if (n[j] == "time slots" || n[j] == "timings" || n[j] == "slots")
                        {
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                cout << t_timetable[l].getTimeSlots() << endl;
                                //break;
                            }
                            break;
                        }
                        else if (n[j] == "venues" || n[j] == "loaction" || n[j] == "locations")
                        {
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                cout << t_timetable[l].getVenues() << endl;
                                //break;
                            }
                            break;
                        }
                        else if (n[j] == "timetable" || n[j] == "time table" || n[j] == "teacher timetable" || n[j] == "schedule")
                        {
                            cout<<endl;
                            for (int l = 0; l < t_timetable.size(); l++)
                            {
                                t_timetable[l].display();
                                //break;
                            }
                            break;
                        }
                    }
                }
            }
        }

        if (!c_short_form.empty())
        {
            C_manager.load_courses("Courses.csv");

            for (int j = 0; j < c_short_form.size(); j++)
            {
                c_short_form[j] = string_Upper_Case(c_short_form[j]);
            }

            string course_name;

            if (c_short_form.size() >= 2)
            {
                course_name = c_short_form[0] + " " + c_short_form[1];
            }

            for (int q = 0; q < c_short_form.size(); q++)
            {

                if (c_short_form.size() >= 2)
                {
                    course = C_manager.search_by_short_form(course_name);
                }
                else
                {
                    course = C_manager.search_by_short_form(c_short_form[q]);
                }

                for (int l = 0; l < n.size(); l++)
                {
                    if (n[l] == "name" || n[l] == "course name")
                    {
                        cout << course.getCourseName() << endl;
                    }
                    else if (n[l] == "course code" || n[l] == "code")
                    {
                        cout << course.getCourseCode() << endl;
                    }
                    else if (n[l] == "credit hour" || n[l] == "hour" || n[l] == "hours" || n[l] == "credit")
                    {
                        cout << course.getCreditHour() << endl;
                    }
                    else if (n[l] == "detail" || n[l] == "info" || n[l] == "about")
                    {
                        cout<<endl;
                        course.display();
                    }
                }
            }
        }

        for (int i = 0; i < n.size(); i++)
        {
            if (n[i] == "hostel")
            {
                for (int j = 0; j < n.size(); j++)
                {
                    if (n[j] == "room number" || n[j] == "room")
                    {
                        cout << hostel.getRoomNo() << endl;
                    }
                    else if (n[j] == "father name" || n[j] == "father")
                    {
                        cout << hostel.getFatherName() << endl;
                    }
                    else if (n[j] == "name")
                    {
                        cout << hostel.getName() << endl;
                    }
                    else if (n[j] == "about" || n[j] == "info" || n[j] == "detail" || n[j] == "details")
                    {
                        cout<<endl;
                        hostel.display();
                    }
                }
            }
        }

        if (!q.empty())
        {
            Q_manager.load_question("Questions.csv");

            vector<string> admission_process = {"admission", "apply", "enroll", "application", "intake", "form", "requirements", "eligibility", "entry", "process"};

            vector<string> course_registration = {"registration", "register", "enroll", "adddrop", "schedule", "courses", "semester", "subject", "classes"};

            vector<string> courses_information = {"course", "subject", "curriculum", "syllabus", "lectures", "content", "coursework", "program", "degree", "major"};

            vector<string> exam_and_grading = {"exam", "grade", "marks", "result", "gpa", "assessment", "quiz", "midterm", "final", "grading", "evaluation"};

            vector<string> teacher_and_professor = {"teacher", "professor", "instructor", "faculty", "lecturer", "academic", "staff", "tutor", "educator", "professors"};

            vector<string> hostel_and_accommodation = {"hostel", "accommodation", "dorm", "residence", "room", "campus", "housing", "student housing", "flat", "living"};

            vector<string> fees_and_payments = {"fees", "payment", "dues", "invoice", "challan", "bill", "tuition", "cost", "pay", "amount", "charges", "refund"};

            vector<string> student_life = {"life", "studentlife", "campuslife", "activities", "events", "clubs", "social", "extracurricular", "community", "friends", "society"};

            vector<string> events_and_seminar = {"event", "seminar", "workshop", "session", "conference", "lecture", "webinar", "discussion", "meeting", "presentation"};

            vector<string> library_services = {"library", "book", "borrow", "studyroom", "reference", "reading", "resources", "books", "journal", "librarian"};

            vector<string> internship_and_jobs = {"internship", "job", "career", "placement", "vacancy", "opportunity", "employment", "work", "career fair", "company"};

            vector<string> part_time_jobs = {"parttime", "job", "work", "earn", "freelance", "employment", "hours", "salary", "student job", "intern"};

            vector<string> class_timetable = {"timetable", "schedule", "class", "slot", "lecture", "period", "hour", "calendar", "session", "subject"};

            vector<string> food_and_cafeteria = {"food", "cafeteria", "canteen", "meal", "snack", "menu", "eat", "dining", "lunch", "breakfast", "restaurant"};

            vector<string> health_and_medical = {"health", "medical", "clinic", "doctor", "sick", "hospital", "treatment", "medicine", "prescription", "emergency"};

            vector<string> transport_and_parking = {"transport", "bus", "parking", "shuttle", "ride", "vehicle", "car", "public transport", "parking space", "commute"};

            vector<string> student_id_and_login = {"id", "login", "username", "password", "account", "credentials", "student id", "profile", "signin", "access"};

            vector<string> tech_support_and_resources = {"support", "it", "tech", "resource", "helpdesk", "service", "troubleshoot", "assistance", "problem", "guide"};

            vector<string> technology_and_tools = {"tool", "software", "portal", "technology", "platform", "system", "app", "application", "service", "interface"};

            vector<string> new_student_orientation = {"orientation", "newstudent", "welcome", "intro", "introduction", "program", "campus tour", "information", "meetup"};

            vector<string> study_tips = {"study", "tips", "learn", "memorize", "revision", "technique", "method", "strategies", "prep", "test", "review"};

            vector<string> attendance_policy = {"attendance", "absent", "present", "policy", "class", "presence", "absence", "rules", "leave", "permitted"};

            vector<string> flex_portal = {"flex", "portal", "courseview", "grades", "dashboard", "login", "student portal", "profile", "view", "admin", "schedule"};

            string best_question = "";

            for (int i = 0; i < n.size(); i++)
            {
                for (int j = 0; j < admission_process.size(); j++)
                {
                    if (n[i] == admission_process[j])
                    {
                        question = Q_manager.search_by_category("Admission Process");
                        break;
                    }
                }

                for (int j = 0; j < course_registration.size(); j++)
                {
                    if (n[i] == course_registration[j])
                    {
                        question = Q_manager.search_by_category("Course Registration");
                        break;
                    }
                }

                for (int j = 0; j < courses_information.size(); j++)
                {
                    if (n[i] == courses_information[j])
                    {
                        question = Q_manager.search_by_category("Courses Information");
                        break;
                    }
                }

                for (int j = 0; j < exam_and_grading.size(); j++)
                {
                    if (n[i] == exam_and_grading[j])
                    {
                        question = Q_manager.search_by_category("Exams and Grading");
                        break;
                    }
                }

                for (int j = 0; j < teacher_and_professor.size(); j++)
                {
                    if (n[i] == teacher_and_professor[j])
                    {
                        question = Q_manager.search_by_category("Teachers and Professors");
                        break;
                    }
                }

                for (int j = 0; j < hostel_and_accommodation.size(); j++)
                {
                    if (n[i] == hostel_and_accommodation[j])
                    {
                        question = Q_manager.search_by_category("Hostel and Accommodation");
                        break;
                    }
                }

                for (int j = 0; j < fees_and_payments.size(); j++)
                {
                    if (n[i] == fees_and_payments[j])
                    {
                        question = Q_manager.search_by_category("Fees and Payments");
                        break;
                    }
                }

                for (int j = 0; j < student_life.size(); j++)
                {
                    if (n[i] == student_life[j])
                    {
                        question = Q_manager.search_by_category("Student Life");
                        break;
                    }
                }

                for (int j = 0; j < events_and_seminar.size(); j++)
                {
                    if (n[i] == events_and_seminar[j])
                    {
                        question = Q_manager.search_by_category("Events and Seminars");
                        break;
                    }
                }

                for (int j = 0; j < library_services.size(); j++)
                {
                    if (n[i] == library_services[j])
                    {
                        question = Q_manager.search_by_category("Library Services");
                        break;
                    }
                }

                for (int j = 0; j < internship_and_jobs.size(); j++)
                {
                    if (n[i] == internship_and_jobs[j])
                    {
                        question = Q_manager.search_by_category("Internships and Jobs");
                        break;
                    }
                }

                for (int j = 0; j < part_time_jobs.size(); j++)
                {
                    if (n[i] == part_time_jobs[j])
                    {
                        question = Q_manager.search_by_category("Part time Jobs for Students");
                        break;
                    }
                }

                for (int j = 0; j < class_timetable.size(); j++)
                {
                    if (n[i] == class_timetable[j])
                    {
                        question = Q_manager.search_by_category("Class Timetable");
                        break;
                    }
                }

                for (int j = 0; j < food_and_cafeteria.size(); j++)
                {
                    if (n[i] == food_and_cafeteria[j])
                    {
                        question = Q_manager.search_by_category("Food and Cafeteria");
                        break;
                    }
                }

                for (int j = 0; j < health_and_medical.size(); j++)
                {
                    if (n[i] == health_and_medical[j])
                    {
                        question = Q_manager.search_by_category("Health and Medical Services");
                        break;
                    }
                }

                for (int j = 0; j < transport_and_parking.size(); j++)
                {
                    if (n[i] == transport_and_parking[j])
                    {
                        question = Q_manager.search_by_category("Transport and Parking");
                        break;
                    }
                }

                for (int j = 0; j < student_id_and_login.size(); j++)
                {
                    if (n[i] == student_id_and_login[j])
                    {
                        question = Q_manager.search_by_category("Student ID and Login");
                        break;
                    }
                }

                for (int j = 0; j < tech_support_and_resources.size(); j++)
                {
                    if (n[i] == tech_support_and_resources[j])
                    {
                        question = Q_manager.search_by_category("Tech Support and Resources");
                        break;
                    }
                }

                for (int j = 0; j < technology_and_tools.size(); j++)
                {
                    if (n[i] == technology_and_tools[j])
                    {
                        question = Q_manager.search_by_category("Technology and Tools");
                        break;
                    }
                }

                for (int j = 0; j < new_student_orientation.size(); j++)
                {
                    if (n[i] == new_student_orientation[j])
                    {
                        question = Q_manager.search_by_category("New Student Orientation");
                        break;
                    }
                }

                for (int j = 0; j < study_tips.size(); j++)
                {
                    if (n[i] == study_tips[j])
                    {
                        question = Q_manager.search_by_category("Study Tips");
                        break;
                    }
                }

                for (int j = 0; j < attendance_policy.size(); j++)
                {
                    if (n[i] == attendance_policy[j])
                    {
                        question = Q_manager.search_by_category("Attendance Policy");
                        break;
                    }
                }

                for (int j = 0; j < flex_portal.size(); j++)
                {
                    if (n[i] == flex_portal[j])
                    {
                        question = Q_manager.search_by_category("Flex Portal");
                        break;
                    }
                }

            }

            vector<string> break_prompt;
            string word = "";

            for (int i = 0; i < prompt.length(); i++)
            {
                if (prompt[i] == ' ')
                {
                    if (!word.empty())
                    {
                        break_prompt.push_back(word);
                        word = "";
                    }
                }
                else
                {
                    word += prompt[i];
                }
            }

            if (!word.empty())
            {
                break_prompt.push_back(word);
            }

            for (int i = 0; i < question.size(); i++)
            {
                vector<string> break_question;
                string w = "";

                for (int j = 0; j < question[i].question.length(); j++)
                {
                    if (question[i].question[j] == ' ')
                    {
                        if (!w.empty())
                        {
                            break_question.push_back(w);
                            w = "";
                        }
                    }
                    else
                    {
                        w += question[i].question[j];
                    }
                }

                if (!w.empty())
                {
                    break_question.push_back(w);
                }

                int count = 0;

                for (int k = 0; k < break_question.size(); k++)
                {
                    for (int l = 0; l < break_prompt.size(); l++)
                    {
                        if (break_question[k] == break_prompt[l])
                        {
                            count++;
                        }
                    }
                }

                if (count >= break_question.size() / 2)
                {
                    for (string word : break_question)
                    {
                        best_question += word + " ";
                    }
                    best_question += '.';
                }
            }

            string final_question = "";

            for(int m = 0 ; m<best_question.length() ; m++)
            {
                if(best_question[m] == '.')
                {
                    break;
                }

                final_question += best_question[m];
            }

            final_question = trim(final_question);
            cout<<final_question<<endl;

            Question answer = Q_manager.search_by_question(final_question);

            cout << answer.answer << endl;
        }
    }
};

int main()
{
    FASTIE fastie;

    fastie.Start_Chat();

    return 0;
}