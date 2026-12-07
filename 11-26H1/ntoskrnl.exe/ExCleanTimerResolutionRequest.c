/*
 * XREFs of ExCleanTimerResolutionRequest
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExAcquireTimeRefreshLockExclusive
 *     ExReleaseTimeRefreshLockExclusive
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PoDiagFreeUsermodeStack
 *     ZwSetTimerResolution
 */

void ExCleanTimerResolutionRequest()
{
  _KPROCESS *Process; // rbx
  KIRQL v1; // al
  unsigned __int64 DeepFreezeStartTime; // r9
  _KAFFINITY_EX *Affinity; // r8
  void *AutoBoostState2; // rdi
  ULONG ActualTime; // [rsp+30h] [rbp+8h] BYREF

  ActualTime = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[1].DirectoryTableBase & 0x100000000000LL) != 0 )
  {
    ZwSetTimerResolution(KeMaximumIncrement, 0, &ActualTime);
  }
  ExAcquireTimeRefreshLockExclusive();
  v1 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  DeepFreezeStartTime = Process[3].DeepFreezeStartTime;
  if ( *(_KPROCESS **)(DeepFreezeStartTime + 8) != (_KPROCESS *)&Process[3].DeepFreezeStartTime
    || (Affinity = Process[3].Affinity, *(_KPROCESS **)&Affinity->Count != (_KPROCESS *)&Process[3].DeepFreezeStartTime) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&Affinity->Count = DeepFreezeStartTime;
  *(_QWORD *)(DeepFreezeStartTime + 8) = Affinity;
  KeReleaseSpinLock(&ExpKernelResolutionLock, v1);
  AutoBoostState2 = Process[3].AutoBoostState2;
  Process[3].AutoBoostState2 = 0LL;
  ExReleaseTimeRefreshLockExclusive();
  if ( AutoBoostState2 )
  {
    PoDiagFreeUsermodeStack(AutoBoostState2);
  }
}
