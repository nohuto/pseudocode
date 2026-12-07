/*
 * XREFs of KeForceAttachProcess
 * Callers:
 *     MiLockStealUserVm
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSharePageAttach
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 *     PopHandleNextState
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 */

char __fastcall KeForceAttachProcess(_KPROCESS *BugCheckParameter1, _OWORD *a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r8
  _OWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( !a2 )
  {
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->ApcStateIndex )
    {
      KeBugCheckEx(
        5u,
        (ULONG_PTR)BugCheckParameter1,
        (ULONG_PTR)CurrentThread->ApcState.Process,
        CurrentThread->ApcStateIndex,
        0LL);
    }
    a2 = v6;
  }
  return KiStackAttachProcess(BugCheckParameter1, (2 * (a3 & 1)) | 1, (__int64)a2);
}
