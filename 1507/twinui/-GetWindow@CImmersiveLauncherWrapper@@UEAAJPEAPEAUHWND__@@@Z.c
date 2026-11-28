/*
 * XREFs of ?GetWindow@CImmersiveLauncherWrapper@@UEAAJPEAPEAUHWND__@@@Z @ 0x18028BE90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::GetWindow(CAgileObjectContainer **this, HWND *a2)
{
  HWND *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 4,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_0d237486e47ad08a68342eea8c4be199_,IOleWindow>,
           &v3,
           &GUID_00000114_0000_0000_c000_000000000046,
           3u);
}
