/*
 * XREFs of NtfsWriteUsnCloseRecordAndCheckpointTransaction @ 0x14000D810
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x14017B010 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfMarkObjectAsClfsLog @ 0x140262EDC (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnCloseRecordAndCheckpointTransaction(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000000, 0, 0LL, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1, v3, v4);
  NtfsWriteUsnJournalChanges(a1);
  return NtfsCheckpointCurrentTransaction(a1);
}
