/*
 * XREFs of ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180382240
 * Callers:
 *     <none>
 * Callees:
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x18015C330 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>::VirtualDesktopCreated(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 16) )
     IVirtualDesktopNotification::`vcall'{24,{flat}}();
  return 0LL;
}
