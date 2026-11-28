/*
 * XREFs of ?OnStartButtonPressed@CImmersiveLauncherWrapper@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18028C060
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::OnStartButtonPressed(CAgileObjectContainer **a1, int a2, int a3)
{
  int v4; // [rsp+58h] [rbp+20h] BYREF
  int v5; // [rsp+5Ch] [rbp+24h]

  v4 = a2;
  v5 = a3;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           a1,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_e783139477bd6a9a51af328bebab8a60_,IImmersiveLauncher>,
           &v4,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0xCu);
}
