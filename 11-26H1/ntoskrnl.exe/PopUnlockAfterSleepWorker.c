/*
 * XREFs of PopUnlockAfterSleepWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSetLazyFlushState
 *     ExNotifyCallback
 *     ExSwapinWorkerThreads
 *     MmUnlockPagableImageSection
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAdjustHiberFile
 *     PopClearHibernateDiagnosticInfo
 *     PopClearShutdownMarker
 *     PopClearSleepMarker
 *     PopClearSystemShutdownMarker
 *     PopClearSystemSleepCheckpoint
 *     PopClearTransitionCheckpoints
 *     PopFreeHiberContext
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopReleaseTransitionLock
 *     PopRunNormalIrpWorkers
 */

void PopUnlockAfterSleepWorker()
{
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopUnlockAfterSleepLock);
  CurrentThread = KeGetCurrentThread();
  qword_140F112F8 = CurrentThread;
  if ( PopWaitingForTransitionLock
    && (int)PopPushPowerStateTransitionRecordWithCallback(
              KeGetCurrentThread()->ApcState.Process,
              CurrentThread,
              0LL,
              0,
              0LL) < 0 )
  {
    PopWaitingForTransitionLock = 0;
  }
  PopReleaseRwLock((signed __int64 *)&PopUnlockAfterSleepLock);
  CmSetLazyFlushState(1);
  ExSwapinWorkerThreads(1u);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, (PVOID)1);
  PopRunNormalIrpWorkers();
  MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  guard_dispatch_icall_no_overrides(0LL, 0LL);
  PopClearTransitionCheckpoints();
  PopClearSleepMarker();
  PopClearSystemSleepCheckpoint(0);
  PopClearShutdownMarker();
  PopClearSystemShutdownMarker();
  PopFreeHiberContext(v2, v1, v3);
  PopAcquirePolicyLock();
  if ( byte_140F11F68 )
  {
    PopAdjustHiberFile(v4);
  }
  PopClearHibernateDiagnosticInfo();
  PopReleasePolicyLock();
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopUnlockAfterSleepLock);
  qword_140F112F8 = 0LL;
  if ( PopWaitingForTransitionLock )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  PopReleaseRwLock((signed __int64 *)&PopUnlockAfterSleepLock);
  PopReleaseTransitionLock(1);
}
