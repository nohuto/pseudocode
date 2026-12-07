/*
 * XREFs of KeAreAllApcsDisabled
 * Callers:
 *     CcGetDeviceGuid
 *     EtwpEnumerateAddressSpace
 *     EtwpTraceImageUnloadApc
 *     ExpAddCurrentThreadToThreadHistory
 *     ExpLeaveWorkerFactoryAwayMode
 *     HalPutDmaAdapter
 *     IopCompleteIrpInFileObjectList
 *     IopCopyCompleteReadIrp
 *     IopDeleteFileObjectExtension
 *     IopDequeueIrpFromFileObject
 *     IopDropIrp
 *     IopfCompleteRequest
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IopUnloadSafeCompletion
 *     MmFlushVirtualMemory
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObpDereferenceNamedObject
 *     PerfLogImageUnload
 *     PfSnGetFileInformation
 *     PsCallImageNotifyRoutines
 *     PsGetSessionObjectById
 *     sub_1405699C0
 *     ViZwCheckApcRequirement
 * Callees:
 *     KeAreInterruptsEnabled
 */

BOOLEAN KeAreAllApcsDisabled(void)
{
  return KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql();
}
