/*
 * XREFs of W32AttachToProcessAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 * Callees:
 *     __security_check_cookie
 *     _lambda_015c32a42809731270cc377abf7a5008_::operator()
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_015c32a42809731270cc377abf7a5008_(
        PRKPROCESS PROCESS,
        __int64 a2)
{
  int v4; // ebx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = PsAcquireProcessExitSynchronization();
  if ( v4 >= 0 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    v4 = lambda_015c32a42809731270cc377abf7a5008_::operator()(a2);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
