/*
 * XREFs of ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD76C
 * Callers:
 *     ??_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z @ 0x1800ACC80 (--_GVirtualDesktopThumbnailWindowFilter@@UEAAPEAXI@Z.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ??4?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AD7B4 (--4-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration.c)
 *     ??$MakeAndInitialize@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@V1@AEAPEAUIVirtualDesktopNotification@@@Details@WRL@Microsoft@@YAJPEAPEAV?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@AEAPEAUIVirtualDesktopNotification@@@Z @ 0x1800ADA84 (--$MakeAndInitialize@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationReg.c)
 *     ??_EVirtualDesktopItemCollection@@UEAAPEAXI@Z @ 0x1800AE2D0 (--_EVirtualDesktopItemCollection@@UEAAPEAXI@Z.c)
 *     ??1SwitchItemFilteredCollection@@UEAA@XZ @ 0x1800B178C (--1SwitchItemFilteredCollection@@UEAA@XZ.c)
 *     ??1CAllUpViewHost@@UEAA@XZ @ 0x180383C98 (--1CAllUpViewHost@@UEAA@XZ.c)
 *     ??_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z @ 0x180383F00 (--_EAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UEAAPEAXI@Z.c)
 *     ??1CSnapAssistViewHost@@UEAA@XZ @ 0x180387B8C (--1CSnapAssistViewHost@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800AD820 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopNotification@@VNil@Details@WRL@Microsof.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
