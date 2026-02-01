# ✈️ Landing Gear Control System

Prosty symulator systemu sterowania podwoziem samolotu napisany w C++. Program pozwala na interaktywne zarządzanie stanem podwozia za pomocą komend tekstowych, dbając o logikę operacji (np. zapobiega wypuszczaniu już wypuszczonego podwozia).

## 🚀 Funkcje
* **Interaktywny terminal:** Obsługa komend w czasie rzeczywistym.
* **Case-insensitive:** System rozumie komendy niezależnie od wielkości liter (np. `GEAR UP` działa tak samo jak `gear up`).
* **Logika bezpieczeństwa:** Program sprawdza aktualny stan podwozia przed wykonaniem manewru.

## 🛠️ Instalacja i uruchomienie

### Wymagania
* Kompilator C++ (np. GCC/G++, Clang lub MSVC).

### Instrukcja
1. Sklonuj repozytorium lub pobierz plik `control.cpp`.
2. Otwórz terminal w folderze z projektem.
3. Skompiluj program:
   ```bash
   g++ control.cpp -o landing_gear