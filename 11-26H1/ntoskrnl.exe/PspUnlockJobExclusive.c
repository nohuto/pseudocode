/*
 * XREFs of PspUnlockJobExclusive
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
 *     PspLockRootJobExclusive
 *     PspLockRootJobFromProcess
 *     PspNotificationPacketCallback
 *     PspQuitNextJobProcess
 *     PspRemoveProcessFromJobChain
 *     PspSendProcessNotificationToJobChain
 *     PspUnlockJobAndRootExclusive
 *     PspUnlockJobChain
 * Callees:
 *     ExReleaseFastResourceExclusive
 *     KiCheckForKernelApcDelivery
 */

void __fastcall PspUnlockJobExclusive(__int64 a1, struct _KTHREAD *a2)
{
  ExReleaseFastResourceExclusive(a1 + 56);
  if ( a2 )
  {
    if ( a2->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)a2->ApcState.ApcListHead[0].Flink != &a2->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
