/*
 * XREFs of PsReportProcessMemoryLimitViolation
 * Callers:
 *     MiChargeProcessCommitment
 * Callees:
 *     PspLockJobMemoryLimitsShared
 *     PspSendJobNotification
 *     PspUnlockJobMemoryLimitsShared
 */

_QWORD *PsReportProcessMemoryLimitViolation()
{
  struct _KTHREAD *CurrentThread; // rsi
  _KPROCESS *Process; // rdi
  _QWORD *result; // rax
  __int64 v3; // rbx

  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  result = (_QWORD *)Process[1].Padding[3];
  v3 = result[128];
  if ( v3 && (*(_DWORD *)(v3 + 256) & 0x100) != 0 )
  {
    PspLockJobMemoryLimitsShared(result[128], (__int64)CurrentThread);
    if ( *(_QWORD *)(v3 + 552) && (*(_DWORD *)(v3 + 1104) & 0x200) != 0 && (Process[1].DirectoryTableBase & 0x24) == 4 )
    {
      _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase, 0x20u);
      PspSendJobNotification(v3, 9LL, (__int64)Process[1].Header.WaitListHead.Flink, 1);
    }
    return PspUnlockJobMemoryLimitsShared(v3, (__int64)CurrentThread);
  }
  return result;
}
