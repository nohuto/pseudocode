/*
 * XREFs of FsLibRangeTrackUninitialize @ 0x14011E174
 * Callers:
 *     NtfsUpdateUsnRecordForFcb @ 0x140024390 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x140024690 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsUsnDeleteRangeTrack @ 0x140039DD0 (NtfsUsnDeleteRangeTrack.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x14011DEC0 (FsLibRangeTrackPromoteChunkSize.c)
 *     FsLibRangeTrackReset @ 0x14011E13C (FsLibRangeTrackReset.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsUsnTrackRanges @ 0x140182520 (NtfsUsnTrackRanges.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x140228D3C (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 *     NtfsDeleteUsnWorker @ 0x1402379C0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibRangeTrackUninitialize(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)(a1 + 48) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * i + 16);
      if ( v3 )
      {
        FsRtlUninitializeBaseMcb((PBASE_MCB)(v3 + 16));
        if ( *(_DWORD *)(a1 + 4) > 1u )
          ExFreePoolWithTag((PVOID)v3, 0);
      }
    }
    if ( *(_DWORD *)(a1 + 4) > 3u )
      ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
}
