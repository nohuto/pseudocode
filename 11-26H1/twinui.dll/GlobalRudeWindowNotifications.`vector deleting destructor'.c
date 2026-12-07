/*
 * XREFs of ??_EGlobalRudeWindowNotifications@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1GlobalRudeWindowNotifications@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

GlobalRudeWindowNotifications *__fastcall GlobalRudeWindowNotifications::`vector deleting destructor'(
        GlobalRudeWindowNotifications *this,
        char a2)
{
  GlobalRudeWindowNotifications::~GlobalRudeWindowNotifications(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return this;
}
