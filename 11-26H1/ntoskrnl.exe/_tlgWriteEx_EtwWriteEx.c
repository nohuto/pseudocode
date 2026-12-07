/*
 * XREFs of _tlgWriteEx_EtwWriteEx
 * Callers:
 *     HalpTimerQueryAndResetRtcErrors
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiLogAddPhysicalMemory
 *     MiLogBadMapper
 *     MiLogCommitRequestFailed
 *     MiLogContinueTrim
 *     MiLogCreateImageFileMapFailure
 *     MiLogDelayFaultingThread
 *     MiLogHotPatchManagement
 *     MiLogHotPatchOperation
 *     MiLogHotPatchOperationStatus
 *     MiLogHotPatchPagesLocked
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiLogInsertSecureImageActivePatch
 *     MiLogNoStealNonPagedPool
 *     MiLogNotifyPageHeat
 *     MiLogOutswappedProcessCommitReacquire
 *     MiLogOutswappedProcessCommitRelease
 *     MiLogPagefileExtension
 *     MiLogPartitionState
 *     MiLogPeriodicTelemetry
 *     MiLogProcessWorkingSetsStart
 *     MiLogProcessWorkingSetsStop
 *     MiLogReserveVaFailed
 *     MiLogResetPagesCommitRelease
 *     MiLogSlabEntryAllocateFailure
 *     MiLogSlabEntryDemote
 *     MiLogStrongCodeDriverLoadFailure
 *     MiLogSystemDllUnmap
 *     MiLogSystemImageReadOnlyPageViolation
 *     MiLogTrimWs
 *     MiLogWsAging
 *     MiLogWsEmptyControl
 *     MiStoreLogDiscardPoisonedPage
 *     MiStoreLogFullPagefile
 *     MiStoreLogNotCandidate
 *     MiStoreLogReadFailure
 *     MiStoreLogWriteCompleteFailure
 *     MiStoreLogWriteDisabled
 *     MiStoreLogWriteIssueFailure
 *     MmNotifyProcessInSwapTrigger
 *     MmStoreLogConsumedPoison
 *     MmStoreLogDecompressionFailure
 *     MmStoreLogRegionInPageError
 *     PopDiagTraceDIrpAfterSx
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDeviceInvalidTransition
 *     PopPlNotifyDeviceDState
 *     PopPlNotifyDeviceFState
 *     PopPlPublishInitialPowerDraw
 *     PopPlPublishSystemPowerChange
 *     PopPlRegisterComponent
 *     PopPlRegisterDevice
 *     PopPlRegisterDeviceIterator
 *     PopPlRegisterPowerPlane
 *     PopPlTraceLogPowerPlane
 *     VmpLogAccessFault
 *     VmpLogAccessFaultRange
 *     VmpLogColdHint
 *     VmpLogCreateDeleteMemoryRange
 *     VmpLogCreateMemoryProcess
 *     VmpLogFaultResolveFailure
 *     VmpLogLargeSlatFill
 *     VmpLogPin
 *     VmpLogQueryAccessedState
 *     VmpLogSlatFillFailure
 *     VmpLogSparseSlatFill
 *     VmpLogSplitMergeMemoryRange
 *     VmpLogTbFlushSlatFlushEntire
 *     VmpLogTbFlushSlatInvalidate
 *     VmpLogTbFlushSlatInvalidateInsert
 *     VmpTracingEnabledCallback
 * Callees:
 *     EtwWriteEx
 */

NTSTATUS __fastcall tlgWriteEx_EtwWriteEx(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        ULONG a4,
        int a5,
        int a6,
        ULONG UserDataCount,
        struct _EVENT_DATA_DESCRIPTOR *a8)
{
  unsigned __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  EVENT_DESCRIPTOR v11; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)&v11.Id = *a2 << 24;
  *(_DWORD *)&v11.Level = *(unsigned __int16 *)(a2 + 1);
  v8 = *(_QWORD *)(a2 + 3);
  v9 = (unsigned __int16 *)(a2 + 11);
  v11.Keyword = v8;
  a8->Ptr = *(_QWORD *)(a1 + 8);
  a8->Size = **(unsigned __int16 **)(a1 + 8);
  a8[1].Ptr = (ULONGLONG)v9;
  a8->Reserved = 2;
  a8[1].Size = *v9;
  a8[1].Reserved = 1;
  return EtwWriteEx(*(_QWORD *)(a1 + 32), &v11, 0LL, a4, 0LL, 0LL, UserDataCount, a8);
}
