/*
 * XREFs of ?SetCurrentAccentBackground@CImmersiveLauncherWrapper@@UEAAJIH@Z @ 0x18028C110
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::SetCurrentAccentBackground(CAgileObjectContainer **this, int a2, int a3)
{
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+44h] [rbp+Ch]

  v4 = a2;
  v5 = a3;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 6,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_1f238f7b226ad71d2082ff8a1fd10f7a_,IImmersiveLauncher>,
           &v4,
           &GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0,
           3u);
}
