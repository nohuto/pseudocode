/*
 * XREFs of ?Register@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1803856C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return CGITRegistrationList::Register(this + 2, a2, a3);
}
