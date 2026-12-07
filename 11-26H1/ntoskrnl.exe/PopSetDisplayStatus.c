/*
 * XREFs of PopSetDisplayStatus
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopReleaseAdaptiveLock
 *     PopSetSessionDisplayStatus
 *     TtmiGetSessionId
 */

void __fastcall PopSetDisplayStatus(int a1)
{
  unsigned int SessionId; // ebx
  struct _KTHREAD *CurrentThread; // rdx

  SessionId = TtmiGetSessionId();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  PopSetSessionDisplayStatus(SessionId, a1, 1);
  PopReleaseAdaptiveLock();
}
