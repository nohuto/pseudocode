/*
 * XREFs of FsLibRangeTrackReset @ 0x14011E13C
 * Callers:
 *     NtfsUsnDeleteRangeTrack @ 0x140039DD0 (NtfsUsnDeleteRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x14011E174 (FsLibRangeTrackUninitialize.c)
 *     FsLibRangeTrackInitialize @ 0x1402906FC (FsLibRangeTrackInitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD *)(a1 + 56), a2);
}
