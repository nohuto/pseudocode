/*
 * XREFs of W32AttachToProcessAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e___
 * Callees:
 *     __security_check_cookie
 *     _lambda_e69bc3e064b06eccacaab7fc72a1e15e_::operator()
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_e69bc3e064b06eccacaab7fc72a1e15e_(
        PRKPROCESS PROCESS,
        __int64 *a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = lambda_e69bc3e064b06eccacaab7fc72a1e15e_::operator()(a2);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
