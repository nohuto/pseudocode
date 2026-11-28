/*
 * XREFs of ?DismissToLastDesktopApplication@CImmersiveLauncherWrapper@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18028BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::DismissToLastDesktopApplication(CAgileObjectContainer **a1, int a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           a1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_65b17f6d97a3c850d13d0c46ec5a1c32_,IImmersiveLauncher>,
           &v3,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           8u);
}
