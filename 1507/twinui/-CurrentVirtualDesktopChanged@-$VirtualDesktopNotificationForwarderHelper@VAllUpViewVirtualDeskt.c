/*
 * XREFs of ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803847D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::CurrentVirtualDesktopChanged(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           (RTL_SRWLOCK *)(a1 - 8),
           (void (__fastcall *)(__int64, __int64, __int64)) Windows::ApplicationModel::Contacts::IContactLocationField::`vcall'{64,{flat}},
           a2,
           a3);
}
