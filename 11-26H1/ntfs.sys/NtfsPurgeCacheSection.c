/*
 * XREFs of NtfsPurgeCacheSection
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCloseAttributesFromRestart
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteUsnJournal
 *     NtfsFileLevelTrim
 *     NtfsFlushFcb
 *     NtfsFlushVolume
 *     NtfsMountVolume
 *     NtfsOverwriteAttr
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeLogFile
 *     NtfsRestoreScbSnapshots
 *     NtfsStopLogFile
 *     NtfsTrimUsnJournal
 *     NtfsUpdateFcbAndScb
 *     NtfsWriteRawEncrypted
 *     NtfsZeroRangeInStream
 *     OpenAttributeForRestart
 *     TxfOpenFileProcessing
 *     TxfPurgeDataStream
 *     UndoPass
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsUnlockSystemFilePages
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, __int64 *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) )
  {
    ClearFlagInterlocked((unsigned int *)(a2[24] + 24), 4096);
  }
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[36] + 16), a3, a4, Flags);
}
