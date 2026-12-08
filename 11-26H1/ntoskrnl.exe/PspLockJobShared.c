/*
 * XREFs of PspLockJobShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PsInsertPermanentSiloContextEx
 *     PspEnforceLimitsJobPostCallback
 *     PspLockJobAndRootShared
 *     PspQueryJobHierarchyInterferenceCount
 *     PspSendSiloTerminationNotification
 * Callees:
 *     ExAcquireFastResourceShared
 */

char __fastcall PspLockJobShared(__int64 a1, struct _KTHREAD *a2, ULONG_PTR a3)
{
  if ( a2 )
  {
    --a2->SpecialApcDisable;
  }
  return ExAcquireFastResourceShared((__int64 *)(a1 + 56), a3, 1);
}
