/*
 * XREFs of ?Unregister@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAXXZ @ 0x1800AD970
 * Callers:
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AD648 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 * Callees:
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800C9390 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DB950 (-Release@-$RuntimeClass@U-$InterfaceList@V-$VirtualDesktopNotificationForwarderHelper@VCVirtualD.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall `anonymous namespace'::VirtualDesktopNotificationRegistration::Unregister(
        _anonymous_namespace_::VirtualDesktopNotificationRegistration *this)
{
  __int64 v2; // rdi
  unsigned int v3; // ebp
  int (*v4)(CVirtualDesktopNotifications *__hidden, unsigned int); // rsi
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64); // rsi

  *((_QWORD *)this + 2) = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 6);
    v4 = *(int (**)(CVirtualDesktopNotifications *__hidden, unsigned int))(*(_QWORD *)v2 + 32LL);
    if ( v4 == CVirtualDesktopNotifications::Unregister )
      CVirtualDesktopNotifications::Unregister(*((CVirtualDesktopNotifications **)this + 4), v3);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v4)(*((_QWORD *)this + 4), v3);
    v5 = *((_QWORD *)this + 4);
    if ( v5 )
    {
      *((_QWORD *)this + 4) = 0LL;
      v6 = *(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
      else
        v6(v5);
    }
    *((_DWORD *)this + 6) = 0;
  }
}
