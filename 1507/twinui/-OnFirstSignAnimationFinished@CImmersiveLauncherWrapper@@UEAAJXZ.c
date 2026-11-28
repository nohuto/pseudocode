/*
 * XREFs of ?OnFirstSignAnimationFinished@CImmersiveLauncherWrapper@@UEAAJXZ @ 0x180128320
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::OnFirstSignAnimationFinished(CAgileObjectContainer **this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_d4e154d6bfca55508f45927f1cec5895_,IImmersiveLauncher>,
           &v2,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0x16u);
}
