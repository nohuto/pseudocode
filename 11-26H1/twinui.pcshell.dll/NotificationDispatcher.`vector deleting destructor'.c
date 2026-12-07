/*
 * XREFs of ??_ENotificationDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NotificationDispatcher@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

NotificationDispatcher *__fastcall NotificationDispatcher::`vector deleting destructor'(
        NotificationDispatcher *this,
        char a2)
{
  NotificationDispatcher::~NotificationDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x60);
  }
  return this;
}
