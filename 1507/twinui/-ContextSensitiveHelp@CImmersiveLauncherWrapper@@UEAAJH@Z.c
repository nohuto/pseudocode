/*
 * XREFs of ?ContextSensitiveHelp@CImmersiveLauncherWrapper@@UEAAJH@Z @ 0x18028BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ContextSensitiveHelp(CAgileObjectContainer **this, int a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 4,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_6f04d4d102bf4ac29ce001fed96ad4d3_,IOleWindow>,
           &v3,
           &GUID_00000114_0000_0000_c000_000000000046,
           4u);
}
