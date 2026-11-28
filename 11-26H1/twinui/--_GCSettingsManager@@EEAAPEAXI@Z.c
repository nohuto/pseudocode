/*
 * XREFs of ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x18019A2B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CSettingsManager@@EEAA@XZ @ 0x18019A260 (--1CSettingsManager@@EEAA@XZ.c)
 */

CSettingsManager *__fastcall CSettingsManager::`scalar deleting destructor'(CSettingsManager *this, char a2)
{
  CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
