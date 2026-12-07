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

char __fastcall PspLockJobExclusive(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  return ExAcquireFastResourceExclusive(a1 + 56, 0LL, 1);
}
