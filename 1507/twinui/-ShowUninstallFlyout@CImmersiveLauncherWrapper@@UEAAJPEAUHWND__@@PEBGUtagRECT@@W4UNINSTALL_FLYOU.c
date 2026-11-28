/*
 * XREFs of ?ShowUninstallFlyout@CImmersiveLauncherWrapper@@UEAAJPEAUHWND__@@PEBGUtagRECT@@W4UNINSTALL_FLYOUT_FLAGS@@W4FLYOUT_PLACEMENT@@@Z @ 0x18028C300
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ShowUninstallFlyout(
        CAgileObjectContainer **a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        int a6)
{
  __int128 v6; // xmm0
  _QWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]

  v6 = *a4;
  v8[0] = a2;
  v8[1] = a3;
  v10 = a5;
  v9 = v6;
  v11 = a6;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           a1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_301f82423baf7db5dbab3cd809730e45_,IImmersiveLauncher>,
           v8,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0x15u);
}
