/*
 * XREFs of NtfsUsnDeleteRangeTrack
 * Callers:
 *     NtfsProcessUsnRecordsForCommit
 *     NtfsUsnTrackRanges
 * Callees:
 *     FsLibRangeTrackReset
 *     FsLibRangeTrackUninitialize
 */

void __fastcall NtfsUsnDeleteRangeTrack(_DWORD *P, unsigned __int64 a2)
{
  int v2; // eax

  v2 = P[36];
  if ( (v2 & 8) != 0 )
  {
    if ( (v2 & 1) != 0 )
    {
      FsLibRangeTrackReset((__int64)P, a2);
    }
    else
    {
      *((_QWORD *)P + 17) = 0LL;
      P[36] = v2 & 0xFFFFFFFB;
    }
    P[36] &= 0xFFFFFFCD;
  }
  else
  {
    if ( (v2 & 1) != 0 )
    {
      FsLibRangeTrackUninitialize((__int64)P);
    }
    ExFreePoolWithTag(P, 0);
  }
}
