/*
 * XREFs of ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAXXZ @ 0x18039A4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAAJXZ @ 0x18039ABDC (-_InitializeTimer@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@A.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::OnBeginBatchUpdate(
        __int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    result = CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 48);
  return result;
}
