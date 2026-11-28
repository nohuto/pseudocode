/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ACD08
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopThumbnailWindowFilter@@AEAPEAUIApplicationViewCollection@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUITabletModeController@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AC244 (--$MakeAndInitialize@VVirtualDesktopThumbnailWindowFilter@@V1@AEAPEAUIApplicationViewCollection@.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 */

__int64 __fastcall VirtualDesktopThumbnailWindowFilter::RuntimeClassInitialize(
        VirtualDesktopThumbnailWindowFilter *this,
        struct IApplicationViewCollection *a2,
        struct IVirtualDesktopManagerInternal *a3,
        struct ITabletModeController *a4,
        struct IVirtualDesktopNotificationService *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((char *)this + 24, a2);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 32, a3);
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((char *)this + 40, a4);
  v8 = EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
         (char *)this + 56,
         a5);
  v9 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopthumbnailwindowfilter.cpp",
      (const char *)(unsigned int)v8);
  return v9;
}
