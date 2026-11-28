/*
 * XREFs of ??_ECApplicationPreLaunchNotifications@@UEAAPEAXI@Z @ 0x1800C2C10
 * Callers:
 *     ??_ECApplicationPreLaunchNotifications@@WCI@EAAPEAXI@Z @ 0x1802C6AF0 (--_ECApplicationPreLaunchNotifications@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CApplicationPreLaunchNotifications@@UEAA@XZ @ 0x1800FD638 (--1CApplicationPreLaunchNotifications@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

CApplicationPreLaunchNotifications *__fastcall CApplicationPreLaunchNotifications::`vector deleting destructor'(
        CApplicationPreLaunchNotifications *this,
        char a2)
{
  CApplicationPreLaunchNotifications::~CApplicationPreLaunchNotifications(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
