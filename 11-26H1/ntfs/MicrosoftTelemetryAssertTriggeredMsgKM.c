/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0
 * Callers:
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x14000BE9C (NtfsIoPerfCollectTrimData.c)
 *     NtfsCommonWriteOnNewStack @ 0x140016A1C (NtfsCommonWriteOnNewStack.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsAllocateNonpagedFcb @ 0x140024710 (NtfsAllocateNonpagedFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1400351EC (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteZerosToPages @ 0x1400C4FD4 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C79D0 (NtfsCorruptLogPutRecord.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1400DDE0C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsGetCachedBinIndex @ 0x140139580 (NtfsGetCachedBinIndex.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x14013A2DC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsInsertCachedLcn @ 0x14013E330 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14013F3A0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x140140AE0 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsCompactCachedRuns @ 0x140140FE0 (NtfsCompactCachedRuns.c)
 *     NtfsRemoveCachedLcn @ 0x1401414A0 (NtfsRemoveCachedLcn.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140142130 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140142720 (NtfsAddDelWindow.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140142A60 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1401E08F0 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     NtfsSendCachedRunsStatEvent @ 0x140229CAC (NtfsSendCachedRunsStatEvent.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x14022AF60 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsFillKSRDataOnShutdown @ 0x14022D358 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsBypassIoDisableCore @ 0x1402868F8 (NtfsBypassIoDisableCore.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003B6E4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
