/*
 * XREFs of ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280
 * Callers:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x180097620 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 *     ?AltEscPressed@CAltTabViewHost@@UEAAXXZ @ 0x180382520 (-AltEscPressed@CAltTabViewHost@@UEAAXXZ.c)
 *     ?DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180382530 (-DisplaySettingsChange@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_.c)
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18009CBF0 (-v_DismissView@CAltTabViewHost@@MEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_ @ 0x18009DA20 (_lambda_48e79113779b6b96d55a1518a79da89f_--__lambda_48e79113779b6b96d55a1518a79da89f_.c)
 *     _lambda_48e79113779b6b96d55a1518a79da89f_::_lambda_48e79113779b6b96d55a1518a79da89f_ @ 0x18009DA48 (_lambda_48e79113779b6b96d55a1518a79da89f_--_lambda_48e79113779b6b96d55a1518a79da89f_.c)
 *     ??$As@UIMultitaskingViewDismissCallback@@@?$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewDismissCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18009DAB4 (--$As@UIMultitaskingViewDismissCallback@@@-$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Micro.c)
 *     ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009E4A0 (-ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18009E9C0 (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     ?Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009EE60 (-Stop@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ??1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x18009EF8C (--1DismissMultitaskingView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009EFB8 (-StartActivity@DismissMultitaskingView@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES.c)
 *     ??$DismissMultitaskingViewEnd@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009F0A8 (--$DismissMultitaskingViewEnd@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4.c)
 *     ??$QueueTask@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@Z @ 0x18009F13C (--$QueueTask@V_lambda_8d06e8b5212e95cf4b298cce25fe24f0_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$DismissMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009F1B4 (--$DismissMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEA.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  struct MultitaskingViewTelemetry *v2; // rax
  HANDLE *p_LockSemaphore; // rsi
  void (__fastcall *v4)(CAltTabViewHost *); // rdi
  int v5; // eax
  unsigned int v6; // edi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // r14d
  void (__fastcall *v11)(__int64, _QWORD); // rdi
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h] BYREF
  LPCRITICAL_SECTION v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h]
  __int64 v17[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v18[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v1 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v15 = this;
  v16 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  LOBYTE(v1[2].SpinCount) = 0;
  v2 = MultitaskingViewTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v18,
    *((_QWORD *)v2 + 1),
    (__int64)"DismissMultitaskingView");
  p_LockSemaphore = &v1[1].LockSemaphore;
  v18[0] = &MultitaskingViewTelemetry::DismissMultitaskingView::`vftable';
  MultitaskingViewTelemetry::DismissMultitaskingView::StartActivity(v18, LODWORD(v1[1].LockSemaphore));
  MultitaskingViewTelemetry::DismissMultitaskingViewStart<enum MULTITASKING_VIEW_TYPES &>(&v1[1].LockSemaphore);
  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister(&v1[2].OwningThread);
  v4 = *(void (__fastcall **)(CAltTabViewHost *))&v1->DebugInfo[1].EntryCount;
  if ( v4 == CAltTabViewHost::v_DismissView )
    CAltTabViewHost::v_DismissView((CAltTabViewHost *)v1);
  else
    v4((CAltTabViewHost *)v1);
  v14 = 0LL;
  v5 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewDismissCallback>(
         &v1[2].DebugInfo,
         &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
      (const char *)(unsigned int)v5);
  }
  else
  {
    v13 = v1;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
    v7 = lambda_48e79113779b6b96d55a1518a79da89f_::_lambda_48e79113779b6b96d55a1518a79da89f_(v17, &v14, (__int64 *)&v13);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_8d06e8b5212e95cf4b298cce25fe24f0_>(v8, v7);
    lambda_48e79113779b6b96d55a1518a79da89f_::__lambda_48e79113779b6b96d55a1518a79da89f_((__int64)v17);
    v9 = *(_QWORD *)&v1[2].LockCount;
    v10 = *(_DWORD *)p_LockSemaphore;
    v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL);
    if ( (char *)v11 == (char *)MultitaskingViewVisibilityService::ViewDismissed )
      MultitaskingViewVisibilityService::ViewDismissed(v9, v10);
    else
      v11(v9, v10);
    MultitaskingViewTelemetry::DismissMultitaskingViewEnd<enum MULTITASKING_VIEW_TYPES &>(p_LockSemaphore);
    MultitaskingViewTelemetry::DismissMultitaskingView::Stop(v18, *(unsigned int *)p_LockSemaphore);
    v6 = 0;
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease((CAltTabViewHost **)&v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  MultitaskingViewTelemetry::DismissMultitaskingView::~DismissMultitaskingView((MultitaskingViewTelemetry::DismissMultitaskingView *)v18);
  CThreadUseDetector::~CThreadUseDetector(&v15);
  return v6;
}
