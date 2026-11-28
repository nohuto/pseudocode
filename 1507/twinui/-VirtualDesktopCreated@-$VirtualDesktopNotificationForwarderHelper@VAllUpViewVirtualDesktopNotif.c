/*
 * XREFs of ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180386630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::VirtualDesktopCreated(
        __int64 a1,
        __int64 a2)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *>(
           (RTL_SRWLOCK *)(a1 - 8),
           a2);
}
