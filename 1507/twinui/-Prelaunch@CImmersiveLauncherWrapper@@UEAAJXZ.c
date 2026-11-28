/*
 * XREFs of ?Prelaunch@CImmersiveLauncherWrapper@@UEAAJXZ @ 0x1801282F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::Prelaunch(CAgileObjectContainer **this)
{
  char v2; // [rsp+48h] [rbp+10h] BYREF

  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_8253f2bd1bb65d306c4c01c075964ed6_,IImmersiveLauncher>,
           &v2,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0x17u);
}
