/*
 * XREFs of ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIApplicationViewCollection@@PEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ACD08 (-RuntimeClassInitialize@VirtualDesktopThumbnailWindowFilter@@QEAAJPEAUIApplicationViewCollection.c)
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AE404 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800B0E30 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 *     ??$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNotificationService@@PEAU2@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopNotificationService@@$$QEAPEAU3@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Z @ 0x180382ECC (--$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNo.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1800AD648 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AD76C (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 *     ??4?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800AD7B4 (--4-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration.c)
 *     ?Register@VirtualDesktopNotificationRegistration@?A0x79df6799@@UEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADA10 (-Register@VirtualDesktopNotificationRegistration@-A0x79df6799@@UEAAJPEAUIVirtualDesktopNotificat.c)
 *     ??$MakeAndInitialize@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@V1@AEAPEAUIVirtualDesktopNotification@@@Details@WRL@Microsoft@@YAJPEAPEAV?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@AEAPEAUIVirtualDesktopNotification@@@Z @ 0x1800ADA84 (--$MakeAndInitialize@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationReg.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
        __int64 a1,
        struct IVirtualDesktopNotificationService *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int (*v6)(_anonymous_namespace_::VirtualDesktopNotificationRegistration *__hidden, struct IVirtualDesktopNotificationService *); // rdi
  int v7; // eax
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _anonymous_namespace_::VirtualDesktopNotificationRegistration *v12; // [rsp+30h] [rbp+8h] BYREF

  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister(a1);
  v12 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>,IVirtualDesktopNotification * &>(
         &v12,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 60LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v9);
    goto LABEL_6;
  }
  v6 = *(int (**)(_anonymous_namespace_::VirtualDesktopNotificationRegistration *__hidden, struct IVirtualDesktopNotificationService *))(*(_QWORD *)v12 + 80LL);
  if ( v6 == `anonymous namespace'::VirtualDesktopNotificationRegistration::Register )
    v7 = `anonymous namespace'::VirtualDesktopNotificationRegistration::Register(v12, a2);
  else
    v7 = ((__int64 (__fastcall *)(_anonymous_namespace_::VirtualDesktopNotificationRegistration *, struct IVirtualDesktopNotificationService *))v6)(
           v12,
           a2);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 61LL;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::operator=(
    a1 + 8,
    &v12);
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease(&v12);
  return v5;
}
