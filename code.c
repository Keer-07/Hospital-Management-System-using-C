#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define MAX 100

struct Patient{
    int id;
    char name[50];
    int age;
    char gender[10];
    char phone[20];
}patients[MAX];
int patientCount=0;

struct Appointment{
    int appointment_id;
    int Patient_id;
    char doctor_name[50];
    char date[20];
    char time[20];
}appointments[MAX];
int appointmentCount=0;

struct Prescription{
    int patient_id;
    char symptoms[200];
    char diagnosis[200];
    char medicines[200];
    char date[20];
}prescriptions[MAX];
int prescriptionCount=0;

void repeatMenu();

void addPatient(){
    printf("\n-----Add Patient-----\n");
    struct Patient p;
    p.id = patientCount + 1;
    printf("Enter Name: ");
    scanf(" %[^\n]", p.name);
    printf("Enter Age: ");
    scanf("%d", &p.age);
    printf("Enter Gender: ");
    scanf(" %[^\n]", p.gender);
    printf("Enter Phone Number: ");
    scanf(" %[^\n]", p.phone);
    patients[patientCount++] = p;
    printf("Patient Added Successfully! Patient ID = %d\n", p.id);
}

void viewPatients(){
    printf("\n-----Patient List-----\n");
    if(patientCount == 0){
        printf("No patients registered.\n");
        return;
    }
    for(int i = 0; i < patientCount; i++){
        printf("ID: %d | Name: %s | Age: %d | Gender: %s | Phone Number: %s\n",
        patients[i].id, patients[i].name, patients[i].age, patients[i].gender, patients[i].phone);
    }
}

void bookAppointment(){
    if(patientCount == 0){
        printf("No patients available. Add a patient first.\n");
        return;
    }
    struct Appointment ap;
    printf("\n-----Book Appointment-----\n");
    ap.appointment_id = appointmentCount + 1;
    printf("Enter Patient ID: ");
    scanf("%d", &ap.Patient_id);
    printf("Enter Doctor Name: ");
    scanf(" %[^\n]", ap.doctor_name);
    printf("Enter Date: ");
    scanf(" %[^\n]", ap.date);
    printf("Enter Time: ");
    scanf(" %[^\n]", ap.time);

    appointments[appointmentCount++] = ap;
    printf("Appointment Booked Successfully! Appointment ID = %d\n", ap.appointment_id);
}

void viewAppointments(){
    printf("\n---Appointment List---\n");
    if(appointmentCount == 0){
        printf("No Appointments Booked.\n");
        return;
    }
    for(int i = 0; i < appointmentCount; i++){
        printf("Appointment ID: %d | Patient ID: %d | Doctor: %s | Date: %s | Time: %s\n",
        appointments[i].appointment_id, appointments[i].Patient_id, appointments[i].doctor_name,
        appointments[i].date, appointments[i].time);
    }
}

int doctorLogin(){
    char name[50], password[20];
    printf("\n-----Doctor Login-----\n");
    printf("Enter Doctor Name: ");
    scanf(" %[^\n]", name);
    printf("Enter Password: ");
    scanf(" %[^\n]", password);

    if(strcmp(password, "12345") == 0){
        printf("\nLogin Successful! Welcome Dr.%s\n", name);
        return 1;
    }
    else{
        printf("\nInvalid Password! Access Denied...\n");
        return 0;
    }
}

void addPrescription(){
    printf("\n---Add Prescription---\n");
    struct Prescription pr;
    printf("Enter Patient ID: ");
    scanf("%d", &pr.patient_id);
    printf("Enter Symptoms: ");
    scanf(" %[^\n]", pr.symptoms);
    printf("Enter Diagnosis: ");
    scanf(" %[^\n]", pr.diagnosis);
    printf("Enter Medicines: ");
    scanf(" %[^\n]", pr.medicines);
    printf("Enter Date: ");
    scanf(" %[^\n]", pr.date);
    prescriptions[prescriptionCount++] = pr;
    printf("Prescription Added Successfully!\n");
}

void viewPrescriptionHistory(){
    printf("\n---Prescription History---\n");
    if(prescriptionCount == 0){
        printf("No Prescriptions available.\n");
        return;
    }
    for(int i = 0; i < prescriptionCount; i++){
        printf("\nPatient ID: %d\nSymptoms: %s\nDiagnosis: %s\nMedicines: %s\nDate: %s\n",
        prescriptions[i].patient_id, prescriptions[i].symptoms, prescriptions[i].diagnosis,
        prescriptions[i].medicines, prescriptions[i].date);
    }
}

void doctorMenu(){
    int ch;
    while(1){
        printf("\n-----Doctor Menu-----\n");
        printf("1. Add Prescription\n2. View Prescription\n3. Back to Main Menu\n");
        scanf("%d", &ch);
        if(ch == 1) addPrescription();
        else if(ch == 2) viewPrescriptionHistory();
        else break;
    }
}

void mainMenu(){
    int choice;
    while(1){
        printf("\n\n===== Hospital Management System =====\n\n");
        printf("1. Add Patient\n");
        printf("2. View Patients\n");
        printf("3. Book Appointment\n");
        printf("4. View Appointments\n");
        printf("5. Doctor Login\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 1) addPatient();
        else if(choice == 2) viewPatients();
        else if(choice == 3) bookAppointment();
        else if(choice == 4) viewAppointments();
        else if(choice == 5) if(doctorLogin()) doctorMenu();
        else if(choice == 6) exit(0);
    }
}

int main(){
    mainMenu();
    return 0;
}
