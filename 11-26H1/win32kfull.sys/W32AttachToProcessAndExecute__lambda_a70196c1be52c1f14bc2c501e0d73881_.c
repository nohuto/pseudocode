/*
 * XREFs of W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callees:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(PRKPROCESS PROCESS)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v2 = PsAcquireProcessExitSynchronization();
  if ( v2 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    InputCoreProviderCallbackWorker(v4, v3);
    v2 = 0;
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v2;
}
