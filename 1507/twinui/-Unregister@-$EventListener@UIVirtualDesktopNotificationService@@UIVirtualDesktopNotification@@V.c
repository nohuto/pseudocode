/*
 * XREFs of ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AD648
 * Callers:
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x1800ACC80 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x1800AE2D0 (--_EVirtualDesktopItemCollection@@UEAAPEAXI@Z.c)
 *     ?Destroy@VirtualDesktopItemCollection@@UEAAXXZ @ 0x1800AE3F0 (-Destroy@VirtualDesktopItemCollection@@UEAAXXZ.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800B178C (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x180383C98 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180383F00 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ?v_DismissView@CAllUpViewHost@@MEAAXXZ @ 0x180387720 (-v_DismissView@CAllUpViewHost@@MEAAXXZ.c)
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x180387B8C (--1CSnapAssistViewHost@@UEAA@XZ.c)
 *     ?v_DismissView@CSnapAssistViewHost@@MEAAXXZ @ 0x180389210 (-v_DismissView@CSnapAssistViewHost@@MEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD820 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsof.c)
 *     ?Unregister@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAXXZ @ 0x1800AD970 (-Unregister@VirtualDesktopNotificationRegistration@-A0x79df6799@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister(
        __int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(_anonymous_namespace_::VirtualDesktopNotificationRegistration *__hidden); // rsi
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v3 = *(void (__fastcall **)(_anonymous_namespace_::VirtualDesktopNotificationRegistration *__hidden))(*(_QWORD *)v1 + 88LL);
    if ( v3 == `anonymous namespace'::VirtualDesktopNotificationRegistration::Unregister )
      `anonymous namespace'::VirtualDesktopNotificationRegistration::Unregister(*(_anonymous_namespace_::VirtualDesktopNotificationRegistration **)(a1 + 8));
    else
      v3(*(_anonymous_namespace_::VirtualDesktopNotificationRegistration **)(a1 + 8));
    v4 = *(_QWORD *)(a1 + 8);
    if ( v4 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
      else
        v5(v4);
    }
  }
}
