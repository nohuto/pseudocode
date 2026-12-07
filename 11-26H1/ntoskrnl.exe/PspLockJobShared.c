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

char __fastcall PspLockJobShared(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  if ( a2 )
  {
    --*(_WORD *)(a2 + 486);
  }
  return ExAcquireFastResourceShared((__int64 *)(a1 + 56), a3, 1);
}
