/*
 * XREFs of ?Show@CPPIAllUpViewHost@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180389E50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18006BC1C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 *     ??1CMultitaskingViewTelemetry@@QEAA@XZ @ 0x18009FFCC (--1CMultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ??$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009FFF8 (--$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4M.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1803896A4 (--1ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ @ 0x180389840 (-DismissView@-$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UEAAJXZ.c)
 *     ?StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ @ 0x18038A0FC (-StartActivity@ShowPPIAllUpView@MultitaskingViewTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CPPIAllUpViewHost::Show(_RTL_CRITICAL_SECTION *this, IUnknown *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rsi
  struct MultitaskingViewTelemetry *v4; // rax
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  IUnknown v10; // rax
  int v11; // eax
  HANDLE OwningThread; // rdi
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  int LockSemaphore; // [rsp+28h] [rbp-D8h] BYREF
  char v16; // [rsp+2Ch] [rbp-D4h]
  LPCRITICAL_SECTION v17; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+38h] [rbp-C8h]
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v3 = this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v17 = this;
  v18 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  v4 = MultitaskingViewTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v20,
    *((_QWORD *)v4 + 1),
    (__int64)"ShowPPIAllUpView");
  v20[0] = (volatile signed __int32 *)&MultitaskingViewTelemetry::ShowPPIAllUpView::`vftable';
  MultitaskingViewTelemetry::ShowPPIAllUpView::StartActivity((MultitaskingViewTelemetry::ShowPPIAllUpView *)v20);
  LockSemaphore = (int)v3[1].LockSemaphore;
  v16 = 0;
  MultitaskingViewTelemetry::ShowMultitaskingViewStart<enum MULTITASKING_VIEW_TYPES &>(&LockSemaphore);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &ppvOut);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
           (__int64)&v3[2].OwningThread,
           (struct IImmersiveMonitorNotificationService *)ppvOut);
    v6 = v5;
    if ( v5 >= 0 )
      goto LABEL_8;
    v7 = 90LL;
  }
  else
  {
    v7 = 89LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
    (const char *)(unsigned int)v5);
LABEL_8:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 124LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      (const char *)v8);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)&v3[3].LockSemaphore, (__int64)a2);
  v10.__vftable = a2->__vftable;
  v19[0] = 0LL;
  v19[1] = 0LL;
  v11 = ((__int64 (__fastcall *)(IUnknown *, _QWORD *))v10.__vftable[3].QueryInterface)(a2, v19);
  v6 = v11;
  if ( v11 < 0 )
  {
    v9 = 129LL;
LABEL_20:
    v8 = (unsigned int)v11;
    goto LABEL_21;
  }
  v11 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *, __int64))(*(_QWORD *)v3[3].OwningThread + 24LL))(
          v3[3].OwningThread,
          v19,
          2LL);
  v6 = v11;
  if ( v11 < 0 )
  {
    v9 = 132LL;
    goto LABEL_20;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].OwningThread + 136LL))(v3[3].OwningThread) )
  {
    v11 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)v3[3].OwningThread + 56LL))(v3[3].OwningThread);
    v6 = v11;
    if ( v11 >= 0 )
    {
      OwningThread = v3[3].OwningThread;
      LOBYTE(v3[2].SpinCount) = 1;
      v11 = (*(__int64 (__fastcall **)(HANDLE))(*(_QWORD *)OwningThread + 88LL))(OwningThread);
      v6 = v11;
      if ( v11 >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&v3[2].LockCount + 24LL))(
          *(_QWORD *)&v3[2].LockCount,
          LODWORD(v3[1].LockSemaphore));
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
        v6 = 0;
        v16 = 1;
        goto LABEL_24;
      }
      v9 = 147LL;
    }
    else
    {
      v9 = 143LL;
    }
    goto LABEL_20;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v20, 0);
  v6 = -2147019873;
LABEL_22:
  CMultitaskingViewHostBase<IPPIAllUpViewHost>::DismissView(v3);
LABEL_24:
  CMultitaskingViewTelemetry::~CMultitaskingViewTelemetry((CMultitaskingViewTelemetry *)&LockSemaphore);
  MultitaskingViewTelemetry::ShowPPIAllUpView::~ShowPPIAllUpView(v20);
  CThreadUseDetector::~CThreadUseDetector(&v17);
  return (unsigned int)v6;
}
