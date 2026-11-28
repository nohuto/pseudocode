/*
 * XREFs of ?DismissToImmersiveApplication@CImmersiveLauncherWrapper@@UEAAJPEAUIImmersiveApplication@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18028BD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::DismissToImmersiveApplication(
        CAgileObjectContainer **a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  int v5; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v5 = a3;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           a1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_b601e3a40bf3bc76d3b03233d6c97795_,IImmersiveLauncher>,
           &v4,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           7u);
}
