/*
 * XREFs of ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x18009CC70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?SetActive@CMultitaskingViewFrame@@UEAAJXZ @ 0x180099ED0 (-SetActive@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z @ 0x180099F00 (-Navigate@CMultitaskingViewFrame@@UEAAJW4MultitaskingViewControlFlags@@I@Z.c)
 *     ?Show@CMultitaskingViewFrame@@UEAAJXZ @ 0x18009A100 (-Show@CMultitaskingViewFrame@@UEAAJXZ.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18009A3E0 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009E480 (-ViewShown@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z.c)
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 *     ??1CMultitaskingViewTelemetry@@QEAA@XZ @ 0x18009FFCC (--1CMultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ??$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009FFF8 (--$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4M.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ??1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800A04FC (--1ShowAltTab@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ @ 0x1800A0528 (-StartActivity@ShowAltTab@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ @ 0x180382BC0 (-SwitchToSelectedItemAndDismiss@CAltTabViewHost@@UEAAJXZ.c)
 */

__int64 __fastcall CAltTabViewHost::Show(_RTL_CRITICAL_SECTION *a1, IUnknown *a2, char a3, __int64 a4)
{
  _RTL_CRITICAL_SECTION *v7; // r14
  struct MultitaskingViewTelemetry *v8; // rax
  char v9; // r12
  HRESULT v10; // eax
  unsigned int v11; // ebx
  IUnknown v12; // rax
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, struct IAnimationCoordinator *, int); // rdi
  int Frame; // eax
  __int64 v16; // rdi
  BOOL v17; // ebx
  __int64 (__fastcall *v18)(__int64, int, unsigned int); // rsi
  __int64 (__fastcall *v19)(CMultitaskingViewFrame *); // rdi
  int v20; // eax
  HWND *v21; // rbx
  __int64 (__fastcall *v22)(HWND *); // rdi
  int v23; // eax
  unsigned int v24; // esi
  void (__fastcall *v25)(_QWORD, _QWORD); // rdi
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  ULONG_PTR SpinCount; // rdi
  _QWORD *v31; // rbx
  int v32; // eax
  char v33; // bl
  void *v34; // rdi
  int v35; // eax
  __int64 v36; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  int LockSemaphore; // [rsp+30h] [rbp-D0h] BYREF
  char v40; // [rsp+34h] [rbp-CCh]
  char v41[8]; // [rsp+38h] [rbp-C8h] BYREF
  LPCRITICAL_SECTION v42; // [rsp+40h] [rbp-C0h] BYREF
  int v43; // [rsp+48h] [rbp-B8h]
  _QWORD v44[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v45[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v7 = a1;
  if ( a1 )
    a1 = (_RTL_CRITICAL_SECTION *)((char *)a1 + 16);
  v42 = a1;
  v43 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)a1);
  v8 = MultitaskingViewTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v45,
    *((_QWORD *)v8 + 1),
    (__int64)"ShowAltTab");
  v45[0] = &MultitaskingViewTelemetry::ShowAltTab::`vftable';
  MultitaskingViewTelemetry::ShowAltTab::StartActivity((MultitaskingViewTelemetry::ShowAltTab *)v45);
  LockSemaphore = (int)v7[1].LockSemaphore;
  v40 = 0;
  MultitaskingViewTelemetry::ShowMultitaskingViewStart<enum MULTITASKING_VIEW_TYPES &>(&LockSemaphore);
  ppvOut = 0LL;
  v9 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v10 = IUnknown_QueryService(
          a2,
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &ppvOut);
  v11 = v10;
  if ( v10 < 0 )
  {
    v27 = 89LL;
  }
  else
  {
    v10 = EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
            &v7[2].OwningThread,
            ppvOut);
    v11 = v10;
    if ( v10 >= 0 )
      goto LABEL_5;
    v27 = 90LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v27,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
    (const char *)(unsigned int)v10);
LABEL_5:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( (v11 & 0x80000000) != 0 )
  {
    v28 = 155LL;
LABEL_33:
    v29 = v11;
    goto LABEL_34;
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=(&v7[4], a2);
  v12.__vftable = a2->__vftable;
  v44[0] = 0LL;
  v44[1] = 0LL;
  v13 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))v12.__vftable[3].Release)(a2, v44);
  v11 = v13;
  if ( v13 < 0 )
  {
    v29 = (unsigned int)v13;
    v28 = 159LL;
LABEL_34:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v28,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)v29);
    goto LABEL_35;
  }
  v14 = *(__int64 (__fastcall **)(__int64, struct IAnimationCoordinator *, int))(*(_QWORD *)v7[3].LockSemaphore + 24LL);
  if ( v14 == CMultitaskingViewFrame::CreateFrame )
    Frame = CMultitaskingViewFrame::CreateFrame((__int64)v7[3].LockSemaphore, (struct IAnimationCoordinator *)v44, 2);
  else
    Frame = v14((__int64)v7[3].LockSemaphore, (struct IAnimationCoordinator *)v44, 2);
  v11 = Frame;
  if ( Frame < 0 )
  {
    v28 = 162LL;
    goto LABEL_33;
  }
  v38 = 0LL;
  if ( !a4 )
    goto LABEL_11;
  SpinCount = v7[1].SpinCount;
  ppvOut = 0LL;
  v31 = (_QWORD *)(*(__int64 (__fastcall **)(ULONG_PTR, char *))(*(_QWORD *)SpinCount + 24LL))(SpinCount, v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v32 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, void **))*v31)(
          *v31,
          &GUID_ab2611a6_5a19_4261_a11a_5f77866165e6,
          &ppvOut);
  if ( v32 >= 0 )
  {
    v33 = 1;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAB,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v32);
    v33 = 0;
  }
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(v41);
  if ( v33 )
  {
    v34 = ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
    (*(void (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)v34 + 24LL))(
      v34,
      a4,
      &GUID_c0944116_18f0_4c1c_a1a4_224296b2d4fc,
      &v38);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( !v38 )
    goto LABEL_11;
  v35 = (*(__int64 (__fastcall **)(HANDLE, __int64, __int64))(*(_QWORD *)v7[3].LockSemaphore + 104LL))(
          v7[3].LockSemaphore,
          1LL,
          v38);
  if ( v35 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
      (const char *)(unsigned int)v35);
LABEL_11:
    v16 = (__int64)v7[3].LockSemaphore;
    v17 = (a3 & 2) != 0;
    v18 = *(__int64 (__fastcall **)(__int64, int, unsigned int))(*(_QWORD *)v16 + 96LL);
    if ( v18 == CMultitaskingViewFrame::Navigate )
      CMultitaskingViewFrame::Navigate(v16, 1, v17 + 7);
    else
      v18((__int64)v7[3].LockSemaphore, 1, v17 + 7);
    goto LABEL_13;
  }
  (*(void (__fastcall **)(HANDLE, __int64, _QWORD))(*(_QWORD *)v7[3].LockSemaphore + 96LL))(
    v7[3].LockSemaphore,
    1LL,
    (unsigned int)((a3 & 2) != 0) + 5);
LABEL_13:
  v19 = *(__int64 (__fastcall **)(CMultitaskingViewFrame *))(*(_QWORD *)v7[3].LockSemaphore + 56LL);
  if ( v19 == CMultitaskingViewFrame::Show )
    v20 = CMultitaskingViewFrame::Show((CMultitaskingViewFrame *)v7[3].LockSemaphore);
  else
    v20 = v19((CMultitaskingViewFrame *)v7[3].LockSemaphore);
  v11 = v20;
  if ( v20 < 0 )
  {
    v36 = 192LL;
  }
  else
  {
    v21 = (HWND *)v7[3].LockSemaphore;
    LOBYTE(v7[2].SpinCount) = 1;
    v22 = (__int64 (__fastcall *)(HWND *))*((_QWORD *)*v21 + 11);
    if ( v22 == CMultitaskingViewFrame::SetActive )
      v23 = CMultitaskingViewFrame::SetActive(v21);
    else
      v23 = v22(v21);
    v11 = v23;
    if ( v23 >= 0 )
    {
      LOBYTE(v7[4].LockSemaphore) = a3 & 1;
      if ( (a3 & 4) != 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(ULONG_PTR))(*(_QWORD *)v7[3].SpinCount + 24LL))(v7[3].SpinCount) )
        {
LABEL_21:
          v24 = (unsigned int)v7[1].LockSemaphore;
          v25 = *(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v7[2].LockCount + 24LL);
          if ( (char *)v25 == (char *)MultitaskingViewVisibilityService::ViewShown )
            MultitaskingViewVisibilityService::ViewShown(*(_QWORD *)&v7[2].LockCount, v24);
          else
            v25(*(_QWORD *)&v7[2].LockCount, v24);
          goto LABEL_23;
        }
      }
      else if ( (a3 & 1) != 0 || GetAsyncKeyState(18) < 0 )
      {
        goto LABEL_21;
      }
      CAltTabViewHost::SwitchToSelectedItemAndDismiss((CAltTabViewHost *)v7);
LABEL_23:
      v9 = 0;
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v45, 0);
      v11 = 0;
      v40 = 1;
      goto LABEL_24;
    }
    v36 = 196LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v36,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewhost.cpp",
    (const char *)v11);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
  if ( v9 )
LABEL_35:
    CMultitaskingViewHostBase<IAltTabViewHost>::DismissView((CAltTabViewHost *)v7);
  CMultitaskingViewTelemetry::~CMultitaskingViewTelemetry((CMultitaskingViewTelemetry *)&LockSemaphore);
  MultitaskingViewTelemetry::ShowAltTab::~ShowAltTab((MultitaskingViewTelemetry::ShowAltTab *)v45);
  CThreadUseDetector::~CThreadUseDetector(&v42);
  return v11;
}
