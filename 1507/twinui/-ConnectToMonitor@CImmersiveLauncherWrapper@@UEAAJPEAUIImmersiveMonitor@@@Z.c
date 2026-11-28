/*
 * XREFs of ?ConnectToMonitor@CImmersiveLauncherWrapper@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028BCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ConnectToMonitor(
        CAgileObjectContainer **this,
        struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_7edaaa1667ac1b30acd3390aa5d196f0_,IImmersiveLauncher>,
           &v3,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0x12u);
}
