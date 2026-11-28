/*
 * XREFs of ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_b059958f2409b7571267f90d67606ca3_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_b059958f2409b7571267f90d67606ca3_@@@Z @ 0x1801BA784
 * Callers:
 *     ??$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJPEBGPEAUHWND__@@$$QEAV_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@_N@Z @ 0x1801B8B8C (--$LaunchCloudExperienceHostAsyncWithCallback@V_lambda_e2db3734cd88bc0c35477ea0c031ff6c_@@@@YAJP.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_2da19f7cc781701aacb10b8dcba7bab5_@@@Z @ 0x1801B8944 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 *     ??0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801BBFB0 (--0ConnectMSAccountInvoke@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>,_lambda_b059958f2409b7571267f90d67606ca3_>(
        __int64 a1,
        const struct UserPageTelemetry::ConnectMSAccountInvoke *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // esi
  _BYTE v6[328]; // [rsp+28h] [rbp-150h] BYREF
  __int64 v7; // [rsp+188h] [rbp+10h] BYREF

  UserPageTelemetry::ConnectMSAccountInvoke::ConnectMSAccountInvoke((UserPageTelemetry::ConnectMSAccountInvoke *)v6, a2);
  Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_2da19f7cc781701aacb10b8dcba7bab5_>(
    &v7,
    (UserPageTelemetry::ConnectMSAccountInvoke *)v6);
  v3 = v7;
  if ( v7 )
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, v7);
  else
    v4 = -2147024882;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v4;
}
