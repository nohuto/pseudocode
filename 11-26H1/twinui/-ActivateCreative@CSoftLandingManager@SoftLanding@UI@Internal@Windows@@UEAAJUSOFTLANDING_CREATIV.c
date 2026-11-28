/*
 * XREFs of ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x18031BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180016A74 (-InternalAddRef@-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180063158 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180096E6C (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800C4D60 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FA170 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180103674 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18010837C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801083E4 (_Init_thread_header.c)
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x18031B46C (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x18031B6F4 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18031B908 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_18031B908.c)
 *     ??4?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18031BAB8 (--4-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x18031CDB8 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x18031CF98 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031D13C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033D5EC (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803423FC (-CCourtesyEngineFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::ActivateCreative(__int64 a1, _FILETIME a2)
{
  __int64 v4; // r15
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v6; // ebx
  _QWORD *v7; // rsi
  const struct _GUID *v8; // rcx
  int Instance; // eax
  int v10; // eax
  int v11; // eax
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v12; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  volatile int *v14; // rdx
  int v15; // eax
  unsigned int v16; // esi
  __int64 v17; // r8
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v19; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *v20; // [rsp+28h] [rbp-D8h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v22[42]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[42]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v24[42]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+468h] [rbp+368h]

  v4 = a1 + 200;
  if ( **(_DWORD **)(a1 + 472) == 1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v4);
  }
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(**(HSTRING **)&a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"PresentCreative");
  v22[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
  SoftLandingTelemetry::PresentCreative::StartActivity((SoftLandingTelemetry::PresentCreative *)v22, StringRawBuffer);
  if ( !IsSoftLandingEnabled() )
  {
    v6 = -2147467225;
    goto LABEL_32;
  }
  v7 = (_QWORD *)(a1 + 184);
  if ( !*(_QWORD *)(a1 + 184) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
    Instance = CCourtesyEngineFactory_CreateInstance(v8, (void **)(a1 + 184));
    v6 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x76,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_32;
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
  if ( (*(_BYTE *)(*(_QWORD *)&a2 + 116LL) & 2) == 0 && (*(_BYTE *)(*(_QWORD *)&a2 + 60LL) & 2) == 0 && v10 )
  {
    LODWORD(v19) = v10;
    v20 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)WindowsGetStringRawBuffer(
                                                                          **(HSTRING **)&a2,
                                                                          0LL);
    SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
      (const unsigned __int16 **)&v20,
      (unsigned int *)&v19);
    v6 = -2147024726;
    goto LABEL_32;
  }
  v19 = 0LL;
  ++*(_DWORD *)(a1 + 176);
  v20 = (struct Windows::Internal::UI::SoftLanding::ICourtesyEngine *)*v7;
  pftDueTime = a2;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v19);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::CSoftLandingPresenter,Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *,Windows::Internal::UI::SoftLanding::ICourtesyEngine *,unsigned long &>(
          (volatile int **)&v19,
          (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE **)&pftDueTime,
          &v20,
          (unsigned int *)(a1 + 176));
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_14:
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v19);
    goto LABEL_32;
  }
  v12 = v19;
  if ( *((_QWORD *)v19 + 8) || (*((_BYTE *)v19 + 252) & 2) != 0 || (*((_BYTE *)v19 + 196) & 2) != 0 )
  {
    v15 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Activate(v19);
    v16 = v15;
    v6 = -2147319765;
    if ( v15 == -2147319765 )
      goto LABEL_14;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v19);
      v6 = v16;
      goto LABEL_32;
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      0LL);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
  }
  else
  {
    if ( !dword_1804E0750 )
    {
      dword_1804E0750 = RegGetSoftLandingDWORDWithDefault(L"ActivationDelayTimeInMilliseconds", 0x3E8u);
      v12 = v19;
    }
    if ( dword_1804E14EC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 4LL) )
    {
      Init_thread_header(&dword_1804E14EC);
      if ( dword_1804E14EC == -1 )
      {
        dword_1804E14E8 = *(_DWORD *)(a1 + 144);
        Init_thread_footer(&dword_1804E14EC);
      }
      v12 = v19;
    }
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_708cb3d92076b885a5130f22749c0bcc_::_lambda_invoker_cdecl_,
                        (PVOID)*((unsigned int *)v12 + 66),
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 192),
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000LL * (unsigned int)dword_1804E0750);
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v23,
      (__int64)v22,
      0);
    v23[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v24,
      v4,
      *(_DWORD *)(v4 + 312) != 0);
    v24[0] = &SoftLandingTelemetry::PresentCreative::`vftable';
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (_QWORD *)v4,
      (__int64)v23);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v24);
    SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v23);
    SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 192), &pftDueTime, 0, 0);
  }
  if ( *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)(a1 + 168) != v19 )
  {
    v20 = v19;
    Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
      (__int64 *)&v20,
      v14);
    v20 = *(struct Windows::Internal::UI::SoftLanding::ICourtesyEngine **)(a1 + 168);
    *(_QWORD *)(a1 + 168) = v17;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v20);
  }
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v19);
  v6 = 0;
LABEL_32:
  SoftLandingTelemetry::PresentCreative::~PresentCreative((SoftLandingTelemetry::PresentCreative *)v22);
  return v6;
}
