/*
 * XREFs of NtfsCleanUsnJournalMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsTrimUsnJournal
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h]

  v7 = a2;
  v8 = a1[13];
  v3 = v8;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization(a1, v8, 18LL);
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb((__int64)a1, v3, 1);
  v4 = *(_QWORD *)(a1[13] + 40LL);
  if ( v4 )
  {
    NtfsTrimUsnJournal(a1, v4, 1, &v7);
  }
  NtfsReleaseVcb((__int64)a1, v3);
  if ( (_BYTE)v7 )
  {
    NtfsReleaseCheckpointSynchronization(v5, v3, 18);
  }
  return 0LL;
}
