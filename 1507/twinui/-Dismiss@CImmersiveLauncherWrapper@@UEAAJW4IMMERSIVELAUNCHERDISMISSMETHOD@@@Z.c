/*
 * XREFs of ?Dismiss@CImmersiveLauncherWrapper@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18028BD20
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::Dismiss(CAgileObjectContainer **a1, int a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           a1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_19ff91d04ad98fbf58d884a12732950c_,IImmersiveLauncher>,
           &v3,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           6u);
}
