/*
 * XREFs of ?Unregister@AllUpViewVirtualDesktopNotificationServiceProxy@@UEAAJK@Z @ 0x180386590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AllUpViewVirtualDesktopNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 2, a2);
}
