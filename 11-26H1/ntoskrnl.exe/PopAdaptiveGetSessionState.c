/*
 * XREFs of PopAdaptiveGetSessionState
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopAdaptiveGetSessionStateUnsafe
 *     PopReleaseAdaptiveLock
 */

void __fastcall PopAdaptiveGetSessionState(unsigned int a1, __int64 a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  PopAdaptiveGetSessionStateUnsafe(a1, a2, a3);
  PopReleaseAdaptiveLock();
}
