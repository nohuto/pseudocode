/*
 * XREFs of ??_GCLaunchSwitchBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGroupingStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLaunchSwitchBase *__fastcall CLaunchSwitchBase::`scalar deleting destructor'(CLaunchSwitchBase *this, char a2)
{
  CGroupingStoryboard::~CGroupingStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xA8);
  }
  return this;
}
