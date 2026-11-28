/*
 * XREFs of ?Show@CAllUpViewHost@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180385C90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIImmersiveMonitorNotificationService@@@Z @ 0x18009EA1C (-Register@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@.c)
 *     ??1CMultitaskingViewTelemetry@@QEAA@XZ @ 0x18009FFCC (--1CMultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ??$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009FFF8 (--$ShowMultitaskingViewStart@AEAW4MULTITASKING_VIEW_TYPES@@@MultitaskingViewTelemetry@@SAXAEAW4M.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?Register@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAJPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AD6C8 (-Register@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V-$.c)
 *     ?SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE144 (-SwitchItemFilteredCollection_CreateInstance@@YAJPEAUIObservableObjectArray@@AEBU_GUID@@PEAPEAX@.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF054 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB904 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E00F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerPrivate@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNotificationService@@PEAU2@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Details@WRL@Microsoft@@YAJPEAPEAUIVirtualDesktopNotificationService@@$$QEAPEAU3@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@Z @ 0x180382ECC (--$MakeAndInitialize@VAllUpViewVirtualDesktopNotificationServiceProxyDerived@@UIVirtualDesktopNo.c)
 *     ??1MonitorFrame@@QEAA@XZ @ 0x180383DA0 (--1MonitorFrame@@QEAA@XZ.c)
 *     ??1ShowAllUpView@MultitaskingViewTelemetry@@QEAA@XZ @ 0x180383DD8 (--1ShowAllUpView@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?Get@?$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA?AV?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@XZ @ 0x180384BC4 (-Get@-$CWeakRefSource@VCAllUpViewHost@@@WeakReference@@QEAA-AV-$ComPtr@V-$CWeakReference@VCAllUp.c)
 *     ?StartActivity@ShowAllUpView@MultitaskingViewTelemetry@@QEAAXXZ @ 0x180386164 (-StartActivity@ShowAllUpView@MultitaskingViewTelemetry@@QEAAXXZ.c)
 *     ?_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ @ 0x1803868A0 (-_AreAllFramesEmpty@CAllUpViewHost@@AEAA_NXZ.c)
 *     ?_CreateFrames@CAllUpViewHost@@AEAAJXZ @ 0x180386E08 (-_CreateFrames@CAllUpViewHost@@AEAAJXZ.c)
 *     ?_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z @ 0x180387158 (-_GetMonitorFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@PEAUMonitorFrame@@@Z.c)
 *     ?_ShowFrames@CAllUpViewHost@@AEAAJXZ @ 0x180387690 (-_ShowFrames@CAllUpViewHost@@AEAAJXZ.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ @ 0x1803881F0 (-DismissView@-$CMultitaskingViewHostBase@UIAllUpViewHost@@@@UEAAJXZ.c)
 */

__int64 __fastcall CAllUpViewHost::Show(__int64 a1, IUnknown *a2, __int64 a3, int a4)
{
  _RTL_CRITICAL_SECTION *v8; // rcx
  struct MultitaskingViewTelemetry *v9; // rax
  char v10; // r13
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  void **v14; // rax
  __int64 *v15; // rdi
  void *v16; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdi
  struct IObservableObjectArray **v22; // rax
  const struct _GUID *v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rdi
  volatile int *v26; // rdx
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  int Frames; // eax
  volatile int *v30; // rdx
  struct IImmersiveMonitor *v31; // rdx
  int MonitorFrameForMonitor; // eax
  __int64 v33; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  struct IVirtualDesktopNotificationService *v36; // [rsp+28h] [rbp-D8h] BYREF
  SwitchItemCollection *v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  int v39; // [rsp+40h] [rbp-C0h] BYREF
  char v40; // [rsp+44h] [rbp-BCh]
  struct IVirtualDesktopNotificationService *v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  LPCRITICAL_SECTION v43; // [rsp+58h] [rbp-A8h] BYREF
  int v44; // [rsp+60h] [rbp-A0h]
  _OWORD v45[2]; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v46[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  if ( a1 )
    v8 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  else
    v8 = 0LL;
  v43 = v8;
  v44 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v9 = MultitaskingViewTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v46,
    *((_QWORD *)v9 + 1),
    (__int64)"ShowAllUpView");
  v46[0] = (volatile signed __int32 *)&MultitaskingViewTelemetry::ShowAllUpView::`vftable';
  MultitaskingViewTelemetry::ShowAllUpView::StartActivity((MultitaskingViewTelemetry::ShowAllUpView *)v46);
  v39 = *(_DWORD *)(a1 + 64);
  v40 = 0;
  MultitaskingViewTelemetry::ShowMultitaskingViewStart<enum MULTITASKING_VIEW_TYPES &>(&v39);
  ppvOut = 0LL;
  v10 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v11 = IUnknown_QueryService(
          a2,
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
          &ppvOut);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v11 = EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Register(
            a1 + 96,
            (struct IImmersiveMonitorNotificationService *)ppvOut);
    v12 = v11;
    if ( v11 >= 0 )
      goto LABEL_9;
    v13 = 90LL;
  }
  else
  {
    v13 = 89LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\BaseViewHost.h",
    (const char *)(unsigned int)v11);
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x26C,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v12);
LABEL_40:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 184));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 192));
    CMultitaskingViewHostBase<IAllUpViewHost>::DismissView(a1);
    goto LABEL_41;
  }
  v36 = 0LL;
  v14 = (void **)WeakReference::CWeakRefSource<CAllUpViewHost>::Get((_QWORD *)(a1 + 1400), &v37);
  v15 = *(__int64 **)(a1 + 72);
  v16 = *v14;
  v17 = *v15;
  ppvOut = v16;
  v41 = *(struct IVirtualDesktopNotificationService **)(*(__int64 (__fastcall **)(__int64 *, __int64 *))(v17 + 40))(
                                                         v15,
                                                         &v42);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v36);
  v12 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewVirtualDesktopNotificationServiceProxyDerived,IVirtualDesktopNotificationService,IVirtualDesktopNotificationService *,WeakReference::CWeakReference<CAllUpViewHost> *>(
          &v36,
          &v41,
          (volatile int **)&ppvOut);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
  if ( v12 < 0 )
  {
    v18 = (unsigned int)v12;
    v19 = 623LL;
LABEL_15:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v18);
    goto LABEL_39;
  }
  v20 = EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Register(
          a1 + 256,
          v36);
  v12 = v20;
  if ( v20 < 0 )
  {
    v18 = (unsigned int)v20;
    v19 = 625LL;
    goto LABEL_15;
  }
  ppvOut = 0LL;
  v21 = *(_QWORD *)(a1 + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v22 = (struct IObservableObjectArray **)(*(__int64 (__fastcall **)(__int64, SwitchItemCollection **))(*(_QWORD *)v21 + 24LL))(
                                            v21,
                                            &v37);
  v12 = SwitchItemFilteredCollection_CreateInstance(*v22, v23, &ppvOut);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v37);
  if ( v12 >= 0 )
  {
    v24 = *(_QWORD *)(a1 + 72);
    v38 = 0LL;
    v25 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, SwitchItemCollection **))(*(_QWORD *)v24 + 32LL))(v24, &v37);
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v38, v26);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL))(v25, &v38);
    Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>::InternalRelease((__int64 *)&v37);
    if ( v12 < 0 )
    {
      v27 = (unsigned int)v12;
      v28 = 632LL;
LABEL_29:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v28,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
        (const char *)v27);
      goto LABEL_37;
    }
    Frames = (*(__int64 (__fastcall **)(void *, struct IVirtualDesktopNotificationService *, __int64))(*(_QWORD *)ppvOut + 88LL))(
               ppvOut,
               v36,
               v38);
    v12 = Frames;
    if ( Frames < 0 )
    {
      v28 = 633LL;
LABEL_28:
      v27 = (unsigned int)Frames;
      goto LABEL_29;
    }
    *(_DWORD *)(a1 + 216) = a4;
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)(a1 + 184), (__int64)a2);
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)(a1 + 192), a3);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (__int64 *)(a1 + 1408),
      (__int64 *)&ppvOut);
    Frames = CAllUpViewHost::_CreateFrames((CAllUpViewHost *)a1);
    v12 = Frames;
    if ( Frames < 0 )
    {
      v28 = 640LL;
      goto LABEL_28;
    }
    if ( CAllUpViewHost::_AreAllFramesEmpty((CAllUpViewHost *)a1) )
    {
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v46, 0);
      v12 = -2147019873;
LABEL_37:
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v38, v30);
      goto LABEL_38;
    }
    Frames = CAllUpViewHost::_ShowFrames((CAllUpViewHost *)a1);
    v12 = Frames;
    if ( Frames < 0 )
    {
      v28 = 650LL;
      goto LABEL_28;
    }
    v31 = *(struct IImmersiveMonitor **)(a1 + 192);
    memset(v45, 0, sizeof(v45));
    MonitorFrameForMonitor = CAllUpViewHost::_GetMonitorFrameForMonitor(
                               (CAllUpViewHost *)a1,
                               v31,
                               (struct MonitorFrame *)v45);
    v12 = MonitorFrameForMonitor;
    if ( MonitorFrameForMonitor >= 0 )
    {
      MonitorFrameForMonitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&v45[0] + 1) + 88LL))(*((_QWORD *)&v45[0] + 1));
      v12 = MonitorFrameForMonitor;
      if ( MonitorFrameForMonitor >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
          *(_QWORD *)(a1 + 88),
          *(unsigned int *)(a1 + 64));
        v10 = 0;
        wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v46, 0);
        v12 = 0;
        v40 = 1;
        *(_BYTE *)(a1 + 112) = 1;
        goto LABEL_36;
      }
      v33 = 655LL;
    }
    else
    {
      v33 = 654LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)MonitorFrameForMonitor);
LABEL_36:
    MonitorFrame::~MonitorFrame((MonitorFrame *)v45);
    goto LABEL_37;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x275,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
    (const char *)(unsigned int)v12);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
LABEL_39:
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v36);
  if ( v10 )
    goto LABEL_40;
LABEL_41:
  CMultitaskingViewTelemetry::~CMultitaskingViewTelemetry((CMultitaskingViewTelemetry *)&v39);
  MultitaskingViewTelemetry::ShowAllUpView::~ShowAllUpView(v46);
  CThreadUseDetector::~CThreadUseDetector(&v43);
  return (unsigned int)v12;
}
