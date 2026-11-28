/*
 * XREFs of ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAAXXZ @ 0x18039ACA4
 * Callers:
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAXXZ @ 0x18039A4B0 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@.c)
 *     ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAXXZ @ 0x18039A500 (-OnEndBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@U.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18039AE20 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@CA_.c)
 * Callees:
 *     _lambda_baa43ed93dffb7753660b07d642815c7_::operator() @ 0x180399594 (_lambda_baa43ed93dffb7753660b07d642815c7_--operator().c)
 *     ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAAXXZ @ 0x18039ABA4 (-_CleanupTimer@-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@AEAA.c)
 */

BOOL __fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::_InvokeCallback(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 36) != 3 )
  {
    lambda_baa43ed93dffb7753660b07d642815c7_::operator()(a1 + 16);
    *(_DWORD *)(a1 + 36) = 3;
    return CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::_CleanupTimer(a1);
  }
  return result;
}
