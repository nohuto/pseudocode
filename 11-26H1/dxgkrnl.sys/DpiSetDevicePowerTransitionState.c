/*
 * XREFs of DpiSetDevicePowerTransitionState
 * Callers:
 *     ?DpiFinishSuspendAdapter@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiStartSuspendingAdapter@@YAEPEAU_FDO_CONTEXT@@@Z
 *     DpiRequestDevicePowerState
 * Callees:
 *     McTemplateK0pt_EtwWriteTransfer
 */

NTSTATUS __fastcall DpiSetDevicePowerTransitionState(__int64 a1, int a2)
{
  NTSTATUS result; // eax
  __int64 v5; // r8
  bool v6; // zf
  int v7; // [rsp+20h] [rbp-18h]

  result = WdLogSingleEntry3(9LL, a1, a2, 0LL);
  v6 = bTracingEnabled == 0;
  WdLogGlobalForLineNumber = 4629;
  *(_DWORD *)(a1 + 4288) = a2;
  if ( !v6 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    v7 = a2;
    return McTemplateK0pt_EtwWriteTransfer(
             (REGHANDLE *)&DxgkControlGuid_Context,
             &Dxgk_SetDevicePowerTransitionState,
             v5,
             *(_QWORD *)(a1 + 4032),
             v7);
  }
  return result;
}
