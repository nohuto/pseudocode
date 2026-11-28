/*
 * XREFs of ?SubscribeToServices@MsaWindowManagerImpl@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800D5F60
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A250 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInter.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C6020 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@Z @ 0x1800C8D20 (-Register@MultitaskingViewVisibilityService@@UEAAJPEAUIMultitaskingViewVisibilityNotification@@P.c)
 *     ?_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800D5E04 (-_RecoverViewsAfterCrash@MsaWindowManagerImpl@@AEAAJPEAUIViewEventDispatcher@ViewManagerInterop@.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@VMsaWindowManagerImpl@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIViewEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@@01@PEAVMsaWindowManagerImpl@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@56789@@Z@Z @ 0x1800D7070 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell_ea_1800D7070.c)
 *     ??$Start@$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA?AV01@XZ @ 0x1800D71EC (--$Start@$$$V@SubscribeToServicesActivity@MSAWindowManagerTelemetry@@SA-AV01@XZ.c)
 *     ??1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ @ 0x1800D7834 (--1SubscribeToServicesActivity@MSAWindowManagerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MsaWindowManagerImpl::SubscribeToServices(MsaWindowManagerImpl *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IUnknown *v6; // rdi
  __int64 (__fastcall *v7)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *); // rsi
  int v8; // eax
  int v9; // eax
  char *v10; // r13
  int v11; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *v12; // r14
  HSTRING *v13; // rax
  _DWORD *v14; // rdi
  int v15; // eax
  volatile int *v16; // rdx
  void (__fastcall *v17)(_DWORD *); // rsi
  __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *v22; // [rsp+38h] [rbp-D0h] BYREF
  MultitaskingViewVisibilityService *v23; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  HSTRING string_8[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v28[320]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v26 = -2LL;
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::Start<>(v28);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, MultitaskingViewVisibilityService **))a2->QueryService)(
         a2,
         &SID_AppCrusher,
         &GUID_0c0f0f3c_7bab_426c_84fc_c682fc0375d0,
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    v19 = 58LL;
LABEL_26:
    v20 = (unsigned int)v4;
    goto LABEL_27;
  }
  if ( this == (MsaWindowManagerImpl *)32 )
    v6 = 0LL;
  else
    v6 = (struct IUnknown *)((char *)this + 48);
  v7 = *(__int64 (__fastcall **)(MultitaskingViewVisibilityService *, struct IUnknown *, unsigned int *))(*(_QWORD *)v23 + 24LL);
  if ( v7 == MultitaskingViewVisibilityService::Register )
    v8 = MultitaskingViewVisibilityService::Register(v23, v6, (unsigned int *)this + 31);
  else
    v8 = v7(v23, v6, (unsigned int *)this + 31);
  v5 = v8;
  if ( v8 < 0 )
  {
    v20 = (unsigned int)v8;
    v19 = 59LL;
LABEL_27:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)v20);
    goto LABEL_20;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v19 = 62LL;
    goto LABEL_26;
  }
  v24 = 0LL;
  v9 = Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
         (_QWORD *)this + 14,
         &v24);
  v5 = v9;
  if ( v9 < 0 )
  {
    v21 = 66LL;
  }
  else
  {
    if ( this == (MsaWindowManagerImpl *)32 )
      v10 = 0LL;
    else
      v10 = (char *)this + 56;
    v9 = (*(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v24 + 24LL))(v24, v10, (char *)this + 120);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher **))a2->QueryService)(
              a2,
              &SID_ViewEventDispatcher,
              &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
              &v22);
      v5 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x48,
          (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)(unsigned int)v11);
      }
      else
      {
        *(_QWORD *)&v25 = MsaWindowManagerImpl::_OnViewEvent;
        DWORD2(v25) = 0;
        *(_OWORD *)string_8 = v25;
        Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,MsaWindowManagerImpl,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>(
          &v25,
          (char *)this - 32,
          string_8);
        v12 = v22;
        v13 = Windows::Internal::StringReference::StringReference(
                string_8,
                L"Windows.Internal.ShellExperience.AnnotationWindow");
        v14 = (_DWORD *)v25;
        v15 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher *, _QWORD, _QWORD, HSTRING, char *))(*(_QWORD *)v12 + 48LL))(
                v12,
                v25,
                0LL,
                *v13,
                (char *)this + 104);
        v5 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4F,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)(unsigned int)v15);
        }
        else
        {
          MsaWindowManagerImpl::_RecoverViewsAfterCrash((MsaWindowManagerImpl *)((char *)this - 32), v22);
          wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v28, 0);
          v5 = 0;
        }
        if ( v14 )
        {
          *(_QWORD *)&v25 = 0LL;
          v17 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v14 + 16LL);
          if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
              v14,
              v16);
          else
            v17(v14);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      goto LABEL_19;
    }
    v21 = 68LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  MSAWindowManagerTelemetry::SubscribeToServicesActivity::~SubscribeToServicesActivity((MSAWindowManagerTelemetry::SubscribeToServicesActivity *)v28);
  return v5;
}
