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

void __fastcall PspUnlockJobShared(__int64 a1, struct _KTHREAD *a2, ULONG_PTR a3)
{
  ExReleaseFastResourceShared(a1 + 56, a3);
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
