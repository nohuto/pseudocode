/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1804A7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180061C7C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800737B8 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Instance@SoftLandingTelemetry@@KAPEAV1@XZ @ 0x1800D2A34 (-Instance@SoftLandingTelemetry@@KAPEAV1@XZ.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180108028 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UINotificationActivationCallback@@U?$InterfaceList@UIWpnToastFeedback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180482390 (-Release@-$RuntimeClass@U-$InterfaceList@UINotificationActivationCallback@@U-$Inter_ea_180482390.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x1804A78C4 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1804A7908 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804A79E8 (--4PresentCreative@SoftLandingTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1804A813C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1804AD984 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1804AD9E4 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804B0388 (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B4898 (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIMediaPlaybackDataSource@@U?$InterfaceList@UIObjectWithGITCookie@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804EE7B8 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIMediaPlaybackDataSource@@U-$InterfaceList@UIOb.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  struct SoftLandingTelemetry *v5; // rax
  unsigned int v6; // edi
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **v7; // r14
  const struct _GUID *v8; // rcx
  int Instance; // eax
  int v10; // eax
  HSTRING v11; // rcx
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v12; // rax
  int v13; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v14; // rbx
  volatile int *v15; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  volatile int *v20; // rdx
  int v21; // eax
  unsigned int v22; // r14d
  __int64 v23; // rcx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v25; // [rsp+20h] [rbp-E0h] BYREF
  _FILETIME pftDueTime; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v29[40]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  v5 = SoftLandingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v28,
    *((_QWORD *)v5 + 1),
    (__int64)"PresentCreative");
  v28[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v28, StringRawBuffer);
  if ( !IsSoftLandingEnabled(0) )
  {
    v6 = -2147467225;
    goto LABEL_30;
  }
  v7 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 160);
  if ( !*(_QWORD *)(a1 + 160) )
  {
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 160));
    Instance = CCourtesyEngineFactory_CreateInstance(v8, (void **)(a1 + 160));
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_30;
    }
  }
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *))(*(_QWORD *)*v7 + 24LL))(*v7);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 52LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 108LL) & 2) == 0 && v10 )
  {
    v11 = **(HSTRING **)&a2;
    LODWORD(v25) = v10;
    v27[0] = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(v11, 0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)v27,
      (unsigned int *)&v25);
    v6 = -2147024726;
    goto LABEL_30;
  }
  v12 = *v7;
  ++*(_DWORD *)(a1 + 152);
  v25 = 0LL;
  v27[0] = v12;
  pftDueTime = a2;
  v13 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          (__int64 *)&v25,
          (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **)&pftDueTime,
          v27,
          (unsigned int *)(a1 + 152));
  v14 = v25;
  v6 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x74,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_23;
  }
  if ( !*((_QWORD *)v25 + 7) && (*((_BYTE *)v25 + 164) & 2) == 0 && (*((_BYTE *)v25 + 108) & 2) == 0 )
  {
    if ( !dword_180732070 )
      dword_180732070 = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
    if ( (dword_1807323B8 & 1) == 0 )
    {
      dword_1807323B8 |= 1u;
      dword_1807323BC = *(_DWORD *)(a1 + 120);
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_4be0d6e17628627d9f77cf2d944edbf5_::_helper_func_cdecl_,
                        (PVOID)*((unsigned int *)v14 + 44),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 168),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_180732070);
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)v29, (__int64)v28, 0LL, v17);
    v29[0] = (volatile signed __int32 *)&SoftLandingTelemetry::PresentCreative::`vftable';
    SoftLandingTelemetry::PresentCreative::operator=(a1 + 176, (__int64)v29, v18, v19);
    SoftLandingTelemetry::PresentCreative::~PresentCreative(v29);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 168), &pftDueTime, 0, 0);
    goto LABEL_26;
  }
  v21 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v25);
  v6 = -2147319765;
  v22 = v21;
  if ( v21 == -2147319765 )
  {
LABEL_23:
    if ( v14 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v14,
        v15);
    goto LABEL_30;
  }
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v21);
    v6 = v22;
    goto LABEL_23;
  }
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)(a1 + 168),
    0LL);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v28, 0);
LABEL_26:
  if ( *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 144) != v14 )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataSource,Microsoft::WRL::Details::InterfaceList<IObjectWithGITCookie,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v14);
    v23 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = v14;
    if ( v23 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v23,
        v20);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INotificationActivationCallback,Microsoft::WRL::Details::InterfaceList<IWpnToastFeedback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
    (__int64)v14,
    v20);
  v6 = 0;
LABEL_30:
  SoftLandingTelemetry::PresentCreative::~PresentCreative(v28);
  return v6;
}
