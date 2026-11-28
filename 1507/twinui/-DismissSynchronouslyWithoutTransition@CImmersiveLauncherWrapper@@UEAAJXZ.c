/*
 * XREFs of ?DismissSynchronouslyWithoutTransition@CImmersiveLauncherWrapper@@UEAAJXZ @ 0x18028BD60
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::DismissSynchronouslyWithoutTransition(CAgileObjectContainer **this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_7fa6141a286a9c5f98c792c1d084b5f1_,IImmersiveLauncher>,
           &v2,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           9u);
}
