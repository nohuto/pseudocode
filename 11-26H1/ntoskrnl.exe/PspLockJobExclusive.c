/*
 * XREFs of PspLockJobExclusive
 * Callers:
 *     NtQueryInformationJobObject
 *     PspCallJobHierarchyCallbacks
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspGetNextJobProcess
 *     PspJobClose
 *     PspJobNotificationWorker
 *     PspLockJobAndRootExclusive
 *     PspLockRootJobExclusive
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQuitNextJobProcess
 * Callees:
 *     ExAcquireFastResourceExclusive
 */

char __fastcall PspLockJobExclusive(__int64 a1, struct _KTHREAD *a2)
{
  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  return ExAcquireFastResourceExclusive(a1 + 56, 0LL, 1);
}
