/*
 * XREFs of NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x140024690
 * Callers:
 *     NtfsUpdateUsnRecordForFcb @ 0x140024390 (NtfsUpdateUsnRecordForFcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     NtfsDeleteUsnWorker @ 0x1402379C0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 */

void __fastcall NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(PVOID *a1)
{
  __int64 v2; // rcx
  _DWORD *v3; // rcx

  if ( !--*((_DWORD *)*a1 + 1) )
  {
    v2 = *((_QWORD *)*a1 + 6);
    if ( v2 )
    {
      if ( (*(_DWORD *)(v2 + 144) & 1) != 0 )
        FsLibRangeTrackUninitialize();
      v3 = (_DWORD *)*((_QWORD *)*a1 + 6);
      if ( (v3[36] & 8) == 0 )
        ExFreePoolWithTag(v3, 0);
    }
    ExFreePoolWithTag(*a1, 0);
    *a1 = 0LL;
  }
}
