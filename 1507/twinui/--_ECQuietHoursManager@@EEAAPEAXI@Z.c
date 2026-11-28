/*
 * XREFs of ??_ECQuietHoursManager@@EEAAPEAXI@Z @ 0x18012C23C
 * Callers:
 *     ??_ECQuietHoursManager@@GCA@EAAPEAXI@Z @ 0x18015CD00 (--_ECQuietHoursManager@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CQuietHoursManager@@EEAA@XZ @ 0x18012BFE4 (--1CQuietHoursManager@@EEAA@XZ.c)
 */

CQuietHoursManager *__fastcall CQuietHoursManager::`vector deleting destructor'(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager::~CQuietHoursManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
