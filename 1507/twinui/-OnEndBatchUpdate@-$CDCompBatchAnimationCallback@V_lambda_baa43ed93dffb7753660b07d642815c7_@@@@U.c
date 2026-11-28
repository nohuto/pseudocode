/*
 * XREFs of ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAXXZ @ 0x18039A500
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAAXXZ @ 0x18039ACA4 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AE.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::OnEndBatchUpdate(
        __int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 48))-- == 1;
  if ( v1 )
  {
    v1 = *(_DWORD *)(a1 + 32) == 0;
    *(_DWORD *)(a1 + 36) = 2;
    if ( v1 || !*(_QWORD *)(a1 + 40) )
      return CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::_InvokeCallback();
  }
  return result;
}
