/*
 * XREFs of ??_ECApplicationPreLaunchNotifications@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECApplicationPreLaunchNotifications@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CApplicationPreLaunchNotifications@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CApplicationPreLaunchNotifications *__fastcall CApplicationPreLaunchNotifications::`vector deleting destructor'(
        CApplicationPreLaunchNotifications *this,
        char a2)
{
  CApplicationPreLaunchNotifications::~CApplicationPreLaunchNotifications(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
