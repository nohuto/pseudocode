/*
 * XREFs of PopAdaptiveGetBootIsSystemInitiated
 * Callers:
 *     NtSetThreadExecutionState
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopReleaseAdaptiveLock
 */

bool PopAdaptiveGetBootIsSystemInitiated()
{
  struct _KTHREAD *CurrentThread; // rax
  bool v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  v1 = PopAdaptiveBootContext != 0;
  PopAdaptiveContext[0] = 0;
  PopReleaseAdaptiveLock();
  return v1;
}
