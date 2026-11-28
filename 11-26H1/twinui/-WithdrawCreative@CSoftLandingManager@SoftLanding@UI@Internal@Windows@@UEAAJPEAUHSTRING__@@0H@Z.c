/*
 * XREFs of ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x18031D690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180016A74 (-InternalAddRef@-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180063158 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800C4D60 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800FA170 (--0-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180103674 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z @ 0x18031B878 (--$ReportWithdrawCreative@PEBG_N@WithdrawCreative@SoftLandingTelemetry@@QEAAX$$QEAPEBG$$QEA_N@Z.c)
 *     ??1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18031BA8C (--1WithdrawCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18031CE80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RDX_SoftLanding@@@details@wil@@QEAAX_NW4R.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x18031D058 (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031D13C (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803205E0 (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803409B8 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x180340BE0 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::WithdrawCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        HSTRING a2,
        HSTRING a3,
        int a4)
{
  unsigned __int8 v8; // di
  const WCHAR *StringRawBuffer; // rbx
  unsigned int v10; // ebx
  __int64 v11; // r8
  const unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  HRESULT v14; // eax
  __int64 v15; // rdx
  volatile int *v16; // rdx
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  int v21; // eax
  char v22[8]; // [rsp+40h] [rbp-C0h] BYREF
  INT32 result[2]; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v8 = a4 != 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"WithdrawCreative");
  v25[0] = (__int64)&SoftLandingTelemetry::WithdrawCreative::`vftable';
  SoftLandingTelemetry::WithdrawCreative::StartActivity(
    (SoftLandingTelemetry::WithdrawCreative *)v25,
    StringRawBuffer,
    v8);
  v22[0] = v8;
  *(_QWORD *)result = WindowsGetStringRawBuffer(a2, 0LL);
  SoftLandingTelemetry::WithdrawCreative::ReportWithdrawCreative<unsigned short const *,bool>(
    (__int64)v25,
    (const WCHAR **)result,
    v22);
  if ( IsSoftLandingEnabled() )
  {
    if ( a4 )
    {
      result[0] = 0;
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
             L"Enabled",
             0x10010u,
             0LL,
             result,
             pcbData) )
      {
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
          L"Enabled",
          0x20010010u,
          0LL,
          result,
          pcbData);
      }
      if ( result[0] )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_RDX_SoftLanding>::ReportUsage(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_RDX_SoftLanding>::GetImpl'::`2'::impl,
          1u,
          v11);
        v12 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
        SetCreativeImpression(v12);
      }
    }
    v13 = *((_QWORD *)this + 21);
    if ( v13 )
    {
      *(_QWORD *)pcbData = 0LL;
      v14 = WindowsDuplicateString(*(HSTRING *)(v13 + 48), (HSTRING *)pcbData);
      v10 = v14;
      if ( v14 < 0 )
      {
        v15 = 213LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v14);
LABEL_12:
        Windows::Internal::String::~String((HSTRING *)pcbData);
        goto LABEL_21;
      }
      result[0] = 0;
      WindowsCompareStringOrdinal(*(HSTRING *)pcbData, a2, result);
      if ( result[0] )
      {
        v14 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
        v10 = v14;
        if ( v14 < 0 )
        {
          v15 = 226LL;
          goto LABEL_11;
        }
      }
      else
      {
        *(_QWORD *)result = *((_QWORD *)this + 21);
        v17 = *(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter **)result;
        Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(
          (__int64 *)result,
          v16);
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)this + 21);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (_TP_TIMER **)this + 24,
          0LL);
        v18 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(v17);
        v19 = v18;
        v10 = -2147019873;
        if ( v18 == -2147019873 )
        {
          Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)result);
          goto LABEL_12;
        }
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xDE,
            (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)result);
          Windows::Internal::String::~String((HSTRING *)pcbData);
          v10 = v19;
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)result);
      }
      Windows::Internal::String::~String((HSTRING *)pcbData);
    }
    else
    {
      v21 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(a2);
      v10 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
          (const char *)(unsigned int)v21);
        goto LABEL_21;
      }
    }
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v25);
    v10 = 0;
    goto LABEL_21;
  }
  v10 = -2147467225;
LABEL_21:
  SoftLandingTelemetry::WithdrawCreative::~WithdrawCreative((SoftLandingTelemetry::WithdrawCreative *)v25);
  return v10;
}
