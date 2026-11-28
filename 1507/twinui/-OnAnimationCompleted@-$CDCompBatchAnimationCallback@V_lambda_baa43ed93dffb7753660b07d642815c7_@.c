/*
 * XREFs of ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAXXZ @ 0x18039A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAAXXZ @ 0x18039ACA4 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AE.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::OnAnimationCompleted(
        __int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 32))-- == 1 && *(_DWORD *)(a1 + 36) == 2 )
    return CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::_InvokeCallback();
  return result;
}
