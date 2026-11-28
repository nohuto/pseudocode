/*
 * XREFs of ??_ECExtendedChangeNotificationSingleton@@UEAAPEAXI@Z @ 0x1801DA4E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtendedChangeNotificationSingleton@@UEAA@XZ @ 0x180009DD4 (--1CExtendedChangeNotificationSingleton@@UEAA@XZ.c)
 */

CExtendedChangeNotificationSingleton *__fastcall CExtendedChangeNotificationSingleton::`vector deleting destructor'(
        CExtendedChangeNotificationSingleton *this,
        char a2)
{
  CExtendedChangeNotificationSingleton::~CExtendedChangeNotificationSingleton((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
