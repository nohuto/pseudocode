/*
 * XREFs of ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180382280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>::VirtualDesktopDestroyFailed(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return `anonymous namespace'::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           a1,
           (void (__fastcall *)(_QWORD, __int64, __int64)) IVirtualDesktopNotification::`vcall'{40,{flat}},
           a2,
           a3);
}
