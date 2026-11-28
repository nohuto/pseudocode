/*
 * XREFs of ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803822A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>::VirtualDesktopDestroyed(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return `anonymous namespace'::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           a1,
           (void (__fastcall *)(_QWORD, __int64, __int64)) Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}},
           a2,
           a3);
}
