/*
 * XREFs of KeAreInterruptsEnabled
 * Callers:
 *     EtwpStackTraceDispatcher
 *     IovStatelessIoCallDriverRules
 *     KeAreAllApcsDisabled
 *     KeCallbackValidationEpilogue
 *     KeCallbackValidationPrologue
 *     KeCanUseHaltOnAddress
 *     KeGetEffectiveIrql
 *     KeQueryCurrentStackInformationEx
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KiScheduleBugcheckRecovery
 *     MiRetryNonPagedAllocation
 *     MmCanThreadFault
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     RtlpIsFrameInBoundsEx
 *     VfAfterCallDriver
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 *     VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 *     VfMiscKeReleaseInStackQueuedSpinLockFromDpcLevel_Entry
 *     VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 *     ViDeadlockCanProceed
 *     ViKeIrqlLogAndTrimMemory
 *     VslpEnterIumSecureMode
 * Callees:
 *     <none>
 */

bool KeAreInterruptsEnabled()
{
  __int16 v1; // [rsp+0h] [rbp-8h]

  return (v1 & 0x200) != 0;
}
