/*
 * XREFs of ?OnShellHookMessage@CImmersiveLauncherWrapper@@UEAAJ_K_J@Z @ 0x1801282B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::OnShellHookMessage(CAgileObjectContainer **this, __int64 a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v4[0] = a2;
  v4[1] = a3;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_b9f5840beecbd542dceec144e8e141b5_,IImmersiveShellHookNotification>,
           v4,
           &GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c,
           3u);
}
