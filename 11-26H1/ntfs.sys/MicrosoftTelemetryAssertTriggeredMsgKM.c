/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     NtfsAddDelWindow
 *     NtfsAllocateNonpagedFcb
 *     NtfsBypassIoDisableCore
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompactCachedRuns
 *     NtfsCorruptLogPutRecord
 *     NtfsCreateLcb
 *     NtfsDeleteCachedLcnAtIndex
 *     NtfsEventLogCorruption
 *     NtfsFillKSRDataOnShutdown
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFullDeleteLcb
 *     NtfsGetCachedBinIndex
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsGrowLengthInCachedLcn
 *     NtfsInitializeTopLevelIrp
 *     NtfsInsertCachedLcn
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfCollectTrimData
 *     NtfsOverwriteAttr
 *     NtfsPrepareBitmapCacheForKSR
 *     NtfsRemoveCachedLcn
 *     NtfsRepairItem
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsSendCachedRunsStatEvent
 *     NtfsShrinkLengthInCachedLcn
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownFromLcb
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     NtfsWriteZerosToPages
 *     NtOfsPutData
 *     NtOfsSetLength
 *     RedoPass
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, -1, 0xFFFFFFFF, a1);
}
