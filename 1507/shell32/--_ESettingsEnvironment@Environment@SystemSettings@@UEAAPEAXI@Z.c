/*
 * XREFs of ??_ESettingsEnvironment@Environment@SystemSettings@@UEAAPEAXI@Z @ 0x18055D720
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

SystemSettings::Environment::SettingsEnvironment *__fastcall SystemSettings::Environment::SettingsEnvironment::`vector deleting destructor'(
        SystemSettings::Environment::SettingsEnvironment *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Environment::SettingsEnvironment::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
