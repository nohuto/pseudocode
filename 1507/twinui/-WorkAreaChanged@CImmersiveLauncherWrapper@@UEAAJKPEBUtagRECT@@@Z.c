/*
 * XREFs of ?WorkAreaChanged@CImmersiveLauncherWrapper@@UEAAJKPEBUtagRECT@@@Z @ 0x18028C380
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::WorkAreaChanged(
        CAgileObjectContainer **this,
        int a2,
        const struct tagRECT *a3)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF
  const struct tagRECT *v5; // [rsp+38h] [rbp-10h]

  v4 = a2;
  v5 = a3;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this - 2,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_11d1f7a3c6d5d4685726f9d890fb2c51_,IImmersiveLayoutChanges>,
           &v4,
           &GUID_6a5e657d_223a_4875_838b_c311ed73523b,
           3u);
}
