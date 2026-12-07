/*
 * XREFs of PspUnlockJobShared
 * Callers:
 *     NtQueryInformationJobObject
 *     PsInsertPermanentSiloContextEx
 *     PspCheckEnableNotificationChannel
 *     PspEnforceLimitsJobPostCallback
 *     PspLockJobAndRootShared
 *     PspQueryJobHierarchyInterferenceCount
 *     PspSendSiloTerminationNotification
 *     PspUnlockJobAndRootShared
 * Callees:
 *     ExReleaseFastResourceShared
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobShared(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  ExReleaseFastResourceShared(a1 + 56, a3);
  if ( a2 )
  {
    if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
