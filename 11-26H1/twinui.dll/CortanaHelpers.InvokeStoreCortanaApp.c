/*
 * XREFs of CortanaHelpers::InvokeStoreCortanaApp
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QEAAXW4Location@2@PEBG@Z
 *     ?get@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QEAAPEAVAppLaunchTelemetry@PerfTrack@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CortanaHelpers::InvokeStoreCortanaApp(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _DWORD *v6; // r8
  __int64 v7; // rcx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    1u,
    a3);
  v6 = (_DWORD *)wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(
                   v4,
                   (void (__cdecl *)())_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_)[1];
  if ( v6 && *v6 )
  {
    wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_15efdcdc02dcce07b3179f5b4d1fe0a3_::_lambda_invoker_cdecl_);
    PerfTrack::AppLaunchTelemetry::AppLaunched_(v7, 42, L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App");
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_ApplicationActivationClient, 0LL, 1u, &GUID_2e941141_7f97_4756_ba1d_9decde894a3d, &ppv);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v13 = 0;
    v8 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, _QWORD, int *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.549981C3F5F10_8wekyb3d8bbwe!App",
           a1,
           0LL,
           &v13);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_10;
    }
    v10 = 24LL;
  }
  else
  {
    v10 = 21LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Cortana\\CortanaStoreAppHelpers.h",
    (const char *)(unsigned int)v8);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v9;
}
