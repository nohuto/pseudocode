/*
 * XREFs of PopAdaptiveGetBootIsUnattended
 * Callers:
 *     PopUpdateSystemIdleContext
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopReleaseAdaptiveLock
 */

bool PopAdaptiveGetBootIsUnattended()
{
  struct _KTHREAD *CurrentThread; // rax
  bool v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  v1 = 0;
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  if ( PopAdaptiveBootContext )
  {
    v1 = (qword_140FD71F8 & 8) != 0;
  }
  PopReleaseAdaptiveLock();
  return v1;
}
