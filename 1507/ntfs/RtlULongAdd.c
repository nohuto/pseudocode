/*
 * XREFs of RtlULongAdd @ 0x1C00142E8
 * Callers:
 *     LfsFindLogRecord @ 0x1C0095978 (LfsFindLogRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x1C00D84CC (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     InitializeRestartState @ 0x1C011F094 (InitializeRestartState.c)
 *     LfsLsnFinalOffset @ 0x1C0124044 (LfsLsnFinalOffset.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsIsCorruptionRecordWellFormed @ 0x1C016E5C4 (NtfsIsCorruptionRecordWellFormed.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0176968 (NtfsCallQueryTieringRegionIoctl.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongAdd(ULONG ulAugend, ULONG ulAddend, ULONG *pulResult)
{
  if ( ulAugend + ulAddend < ulAugend )
  {
    *pulResult = -1;
    return -1073741675;
  }
  else
  {
    *pulResult = ulAugend + ulAddend;
    return 0;
  }
}
