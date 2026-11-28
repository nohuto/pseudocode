/*
 * XREFs of ??_ECNotificationManager@@UEAAPEAXI@Z @ 0x1800F64B0
 * Callers:
 *     ??_ECNotificationManager@@WFA@EAAPEAXI@Z @ 0x18027A910 (--_ECNotificationManager@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CNotificationManager@@UEAA@XZ @ 0x1800F64E8 (--1CNotificationManager@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CNotificationManager *__fastcall CNotificationManager::`vector deleting destructor'(
        CNotificationManager *this,
        char a2)
{
  CNotificationManager::~CNotificationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
