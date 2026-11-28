/*
 * XREFs of ?Register@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADA10
 * Callers:
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z @ 0x1800C9420 (-Register@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::VirtualDesktopNotificationRegistration::Register(
        _anonymous_namespace_::VirtualDesktopNotificationRegistration *this,
        struct IVirtualDesktopNotificationService *a2)
{
  int (*v4)(CVirtualDesktopNotifications *__hidden, struct IVirtualDesktopNotification *, unsigned int *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(int (**)(CVirtualDesktopNotifications *__hidden, struct IVirtualDesktopNotification *, unsigned int *))(*(_QWORD *)a2 + 24LL);
  if ( v4 == CVirtualDesktopNotifications::Register )
    v5 = CVirtualDesktopNotifications::Register(a2, this, (unsigned int *)this + 6);
  else
    v5 = ((__int64 (__fastcall *)(struct IVirtualDesktopNotificationService *, _anonymous_namespace_::VirtualDesktopNotificationRegistration *, char *))v4)(
           a2,
           this,
           (char *)this + 24);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xF,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\VirtualDesktopEvents.h",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 32, a2);
    return 0LL;
  }
}
