/*
 * XREFs of RtlExitUserProcess
 * Callers:
 *     RtlExitUserThread
 * Callees:
 *     EtwpShutdownPrivateLoggers
 *     LdrpAcquireLoaderLock
 *     LdrpDrainWorkQueue
 *     LdrpReleaseLoaderLock
 *     LdrShutdownProcess
 *     NtTerminateThread
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlReportSilentProcessExit
 *     RtlUnlockProcessHeapOnProcessTerminate
 *     ZwTerminateProcess
 */

void RtlExitUserProcess(NTSTATUS ExitStatus)
{
  __int64 v2; // rcx

  EtwpShutdownPrivateLoggers();
  LdrpDrainWorkQueue((NtCurrentTeb()->SameTebFlags & 0x1000) != 0);
  LdrpAcquireLoaderLock();
  RtlEnterCriticalSection(&FastPebLock);
  RtlLockProcessHeapOnProcessTerminate();
  if ( ZwTerminateProcess(0LL, ExitStatus) < 0 )
  {
    RtlUnlockProcessHeapOnProcessTerminate(0);
    RtlLeaveCriticalSection(&FastPebLock);
    LdrpReleaseLoaderLock(v2, 18, 0);
    NtTerminateThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ExitStatus);
  }
  else
  {
    RtlUnlockProcessHeapOnProcessTerminate(1u);
    FastPebLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
    FastPebLock.LockCount = -2;
    FastPebLock.RecursionCount = 1;
    FastPebLock.LockSemaphore = 0LL;
    RtlLeaveCriticalSection(&FastPebLock);
    RtlReportSilentProcessExit((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
    LdrShutdownProcess();
    ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
  }
}
