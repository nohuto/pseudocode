/*
 * XREFs of FsLibRangeTrackReset @ 0x1C01EBEA8
 * Callers:
 *     NtfsProcessUsnRecordsForCommit @ 0x1C000E790 (NtfsProcessUsnRecordsForCommit.c)
 * Callees:
 *     FsLibRangeTrackUninitialize @ 0x1C01EBED8 (FsLibRangeTrackUninitialize.c)
 */

__int64 __fastcall FsLibRangeTrackReset(__int64 a1, __int64 a2)
{
  FsLibRangeTrackUninitialize(a1);
  return FsLibRangeTrackInitialize(a1, *(_QWORD **)(a1 + 56), a2);
}
