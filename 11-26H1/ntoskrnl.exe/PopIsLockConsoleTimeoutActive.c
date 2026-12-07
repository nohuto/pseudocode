/*
 * XREFs of PopIsLockConsoleTimeoutActive
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopReleaseAdaptiveLock
 */

char PopIsLockConsoleTimeoutActive()
{
  struct _KTHREAD *CurrentThread; // rax
  char v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = 1;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  if ( !byte_140F0CEE1 || byte_140F0CEE2 || dword_140F0CEF8 == -1 )
  {
    v1 = 0;
  }
  PopReleaseAdaptiveLock();
  return v1;
}
