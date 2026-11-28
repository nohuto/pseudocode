/*
 * XREFs of ?GetCurrentAccentBackground@CImmersiveLauncherWrapper@@UEAAJPEAI@Z @ 0x18028BE10
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::GetCurrentAccentBackground(
        CAgileObjectContainer **this,
        unsigned int *a2)
{
  unsigned int *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 6,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_a580439985aff2313cc34360f12e83c1_,IImmersiveLauncherAppsAccentController>,
           &v3,
           &GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0,
           4u);
}
