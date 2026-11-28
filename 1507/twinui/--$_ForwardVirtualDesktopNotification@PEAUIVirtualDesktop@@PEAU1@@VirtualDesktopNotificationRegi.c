/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@VirtualDesktopNotificationRegistration@?A0x79df6799@@QEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x1803819B4
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180381B20 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotific.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180382260 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificat.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180382280 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotifica.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1803822A0 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotification.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::VirtualDesktopNotificationRegistration::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
        __int64 a1,
        void (__fastcall *a2)(_QWORD, __int64, __int64),
        __int64 a3,
        __int64 a4)
{
  if ( *(_QWORD *)(a1 + 16) )
    a2(*(_QWORD *)(a1 + 16), a3, a4);
  return 0LL;
}
