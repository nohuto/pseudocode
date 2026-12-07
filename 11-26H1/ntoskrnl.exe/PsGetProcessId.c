/*
 * XREFs of PsGetProcessId
 * Callers:
 *     EtwpEnableGuid
 *     EtwpNotifyGuid
 *     EtwpObjectHandleRundown
 *     EtwpUpdateProcessTracingCallback
 *     EtwQueryPerformanceTraceInformation
 *     EtwTraceSystemTimeChange
 *     EtwTraceWorkingSetInSwapStoreFail
 *     EtwTraceWorkingSetSwap
 *     MiLogHotPatchManagement
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchPagesLocked
 *     PopEtAggregateKeyCopyFromProcess
 *     PsForceCrashForInvalidAccess
 *     PsOpenProcess
 *     PspPostFreezeOperationWorker
 *     PspProcessDelete
 *     PspProcessQosChangeNotificationWorker
 *     PspSetProcessBamPpmPolicy
 *     TtmpCloseQueueHandle
 *     TtmpCloseTerminalHandle
 *     TtmpOpenQueueHandle
 *     TtmpOpenTerminalHandle
 *     VmpLogAccessFault
 *     VmpLogAccessFaultRange
 *     VmpLogCreateDeleteMemoryRange
 *     VmpLogCreateMemoryProcess
 *     VmpLogFaultResolveFailure
 *     VmpLogPin
 *     VmpLogSplitMergeMemoryRange
 *     VmpTracingEnabledCallback
 *     WbDispatchOperation
 *     WheaTerminateProcess
 * Callees:
 *     <none>
 */

HANDLE __stdcall PsGetProcessId(PEPROCESS Process)
{
  return Process[1].Header.WaitListHead.Flink;
}
