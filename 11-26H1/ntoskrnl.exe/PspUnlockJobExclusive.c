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

void __fastcall PspUnlockJobExclusive(__int64 a1, __int64 a2)
{
  ExReleaseFastResourceExclusive(a1 + 56);
  if ( a2 )
  {
    if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF && *(_QWORD *)(a2 + 152) != a2 + 152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
