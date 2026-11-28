/*
 * XREFs of ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_@@_N@Z @ 0x1801B8A6C
 * Callers:
 *     ?Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C4F30 (-Invoke@CChangePassword@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x180188FD0 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_bb7706d2966e54d023699237501ae0f1_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_bb7706d2966e54d023699237501ae0f1_@@@Z @ 0x1801BA834 (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Sys_ea_1801BA834.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBF88 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801BCC94 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall LaunchCloudExperienceHostAsyncWithCallback<_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_>(
        __int64 a1,
        unsigned int a2,
        const struct UserPageTelemetry::ChangePassword *a3)
{
  int v4; // ebx
  __int64 v6[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v7[320]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v6[1] = -2LL;
  Details::LaunchCloudExperienceHostAndGetAsyncOperation(v6, (const WCHAR *)L"ms-cxh://SETCHANGEPWD", a2);
  UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v7, a3);
  v4 = StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_bb7706d2966e54d023699237501ae0f1_>(
         v6[0],
         v7);
  UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v7);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      154LL,
      (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    return (unsigned int)v4;
  }
}
