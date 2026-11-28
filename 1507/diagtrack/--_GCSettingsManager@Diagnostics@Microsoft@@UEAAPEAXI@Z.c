/*
 * XREFs of ??_GCSettingsManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18001EA70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001EB78 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CSettingsManager *__fastcall Microsoft::Diagnostics::CSettingsManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::CSettingsManager *this,
        char a2)
{
  Microsoft::Diagnostics::CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
