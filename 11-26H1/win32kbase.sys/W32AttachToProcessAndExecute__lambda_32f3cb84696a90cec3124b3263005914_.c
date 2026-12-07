/*
 * XREFs of W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callers:
 *     W32AttachToSessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callees:
 *     __security_check_cookie
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 */

__int64 __fastcall W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(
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
    v4 = lambda_32f3cb84696a90cec3124b3263005914_::operator()(a2);
    KeUnstackDetachProcess(&ApcState);
    PsReleaseProcessExitSynchronization((__int64)PROCESS);
  }
  return (unsigned int)v4;
}
