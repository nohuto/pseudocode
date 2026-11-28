/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1401145DC
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  NtfsAcquireCheckpointSynchronization(a1, v2, 18);
  LOBYTE(v3) = 1;
  NtfsAcquireSharedVcb(a1, v2, v3);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 40LL) )
    NtfsTrimUsnJournal(a1);
  NtfsReleaseVcb(a1, v2);
  NtfsReleaseCheckpointSynchronization(v4, v2, 18);
  return 0LL;
}
