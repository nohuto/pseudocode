/*
 * XREFs of PopUserPresenceHostStateChange
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopEvaluateGlobalUserStatus
 *     PopReleaseAdaptiveLock
 */

void __fastcall PopUserPresenceHostStateChange(int a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  if ( PopHostGlobalUserPresenceState != a1 )
  {
    PopHostGlobalUserPresenceState = a1;
    PopEvaluateGlobalUserStatus();
  }
  PopReleaseAdaptiveLock();
}
