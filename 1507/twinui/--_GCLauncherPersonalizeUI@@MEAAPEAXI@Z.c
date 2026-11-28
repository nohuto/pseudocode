/*
 * XREFs of ??_GCLauncherPersonalizeUI@@MEAAPEAXI@Z @ 0x180454120
 * Callers:
 *     ??_ECLauncherPersonalizeUI@@O7EAAPEAXI@Z @ 0x18015D420 (--_ECLauncherPersonalizeUI@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLauncherPersonalizeUI@@MEAA@XZ @ 0x180453ED8 (--1CLauncherPersonalizeUI@@MEAA@XZ.c)
 */

CLauncherPersonalizeUI *__fastcall CLauncherPersonalizeUI::`scalar deleting destructor'(
        CLauncherPersonalizeUI *this,
        char a2)
{
  CLauncherPersonalizeUI::~CLauncherPersonalizeUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
