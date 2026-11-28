/*
 * XREFs of ??_GCLauncherSettingsUI@@MEAAPEAXI@Z @ 0x180452324
 * Callers:
 *     ??_ECLauncherSettingsUI@@O7EAAPEAXI@Z @ 0x18015D3F0 (--_ECLauncherSettingsUI@@O7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLauncherSettingsUI@@MEAA@XZ @ 0x180452260 (--1CLauncherSettingsUI@@MEAA@XZ.c)
 */

CLauncherSettingsUI *__fastcall CLauncherSettingsUI::`scalar deleting destructor'(CLauncherSettingsUI *this, char a2)
{
  CLauncherSettingsUI::~CLauncherSettingsUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
