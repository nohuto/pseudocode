/*
 * XREFs of ExCallCallBack
 * Callers:
 *     ExpWin32CloseProcedure
 *     ExpWin32DeleteProcedure
 *     ExpWin32OkayToCloseProcedure
 *     ExpWin32OpenProcedure
 *     ExpWin32ParseProcedure
 *     PfpQueryGpuUtilization
 *     PsApplyDeepFreezeOptimizations
 *     PsRemoveDeepFreezeOptimizations
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 */

__int64 __fastcall ExCallCallBack(signed __int64 *a1, __int64 a2, __int64 a3)
{
  _EX_RUNDOWN_REF *v6; // rdi
  unsigned int v7; // ebx
  __int64 v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v6 = ExReferenceCallBackBlock(a1);
  if ( v6 )
  {
    KeCallbackValidationPrologue((__int64)&v9);
    v7 = guard_dispatch_icall_no_overrides(v6[2].Count, a2, a3);
    KeCallbackValidationEpilogue((__int64)&v9, v6[1].Count, 0x103u);
    ExDereferenceCallBackBlock(a1, v6);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v7;
}
