/*
 * XREFs of ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C
 * Callers:
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90 (-Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FL.c)
 *     ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180389E50 (-Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18009E9C0 (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     ??$MakeAndInitialize@VMonitorEventRegistration@?A0x3a0624ee@@V12@AEAPEAUIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@YAJPEAPEAVMonitorEventRegistration@?A0x3a0624ee@@AEAPEAUIImmersiveMonitorNotification@@@Z @ 0x18009EAD8 (--$MakeAndInitialize@VMonitorEventRegistration@-A0x3a0624ee@@V12@AEAPEAUIImmersiveMonitorNotific.c)
 *     ?InternalRelease@?$ComPtr@VMonitorEventRegistration@?A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ @ 0x18009EB64 (-InternalRelease@-$ComPtr@VMonitorEventRegistration@-A0xe41eed3e@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@MonitorEventRegistration@?A0x3a0624ee@@UEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009ED90 (-Register@MonitorEventRegistration@-A0x3a0624ee@@UEAAJPEAUIImmersiveMonitorNotificationService@@.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
        __int64 a1,
        struct IImmersiveMonitorNotificationService *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  _anonymous_namespace_::MonitorEventRegistration *v6; // rbx
  int (*v7)(_anonymous_namespace_::MonitorEventRegistration *__hidden, struct IImmersiveMonitorNotificationService *); // rdi
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _anonymous_namespace_::MonitorEventRegistration *v13; // [rsp+40h] [rbp+8h] BYREF
  _anonymous_namespace_::MonitorEventRegistration *v14; // [rsp+50h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister(a1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<`anonymous namespace'::MonitorEventRegistration>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::MonitorEventRegistration,A0x3a0624ee::MonitorEventRegistration,IImmersiveMonitorNotification * &>(
         &v13,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 60LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v10);
    goto LABEL_8;
  }
  v6 = v13;
  v7 = *(int (**)(_anonymous_namespace_::MonitorEventRegistration *__hidden, struct IImmersiveMonitorNotificationService *))(*(_QWORD *)v13 + 48LL);
  if ( v7 == `anonymous namespace'::MonitorEventRegistration::Register )
    v8 = `anonymous namespace'::MonitorEventRegistration::Register(v13, a2);
  else
    v8 = ((__int64 (__fastcall *)(_anonymous_namespace_::MonitorEventRegistration *, struct IImmersiveMonitorNotificationService *))v7)(
           v13,
           a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 61LL;
    goto LABEL_12;
  }
  if ( *(_anonymous_namespace_::MonitorEventRegistration **)(a1 + 8) != v6 )
  {
    v14 = v6;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v14);
    v14 = *(_anonymous_namespace_::MonitorEventRegistration **)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    Microsoft::WRL::ComPtr<`anonymous namespace'::MonitorEventRegistration>::InternalRelease(&v14);
  }
  v5 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<`anonymous namespace'::MonitorEventRegistration>::InternalRelease(&v13);
  return v5;
}
