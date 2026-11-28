/*
 * XREFs of ?SetForeground@CImmersiveLauncherWrapper@@UEAAJXZ @ 0x18028C190
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::SetForeground(CAgileObjectContainer **this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_1f3fbd1846723c7c829e43d36a55b900_,IImmersiveLauncher>,
           &v2,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0x11u);
}
