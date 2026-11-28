/*
 * XREFs of FsLibRangeTrackCopyRanges @ 0x1402238F0
 * Callers:
 *     FsLibRangeTrackPromoteChunkSize @ 0x14011DEC0 (FsLibRangeTrackPromoteChunkSize.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x140228D3C (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1402239FC (FsLibRangeTrackAddEntryByChunk.c)
 */

char __fastcall FsLibRangeTrackCopyRanges(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbp
  __int64 v6; // r15
  __int64 v7; // rsi
  ULONG v8; // ebx
  ULONG i; // edx
  LONGLONG Vbn[7]; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG SectorCount; // [rsp+78h] [rbp+10h] BYREF
  LONGLONG Lbn; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  Vbn[0] = 0LL;
  Lbn = 0LL;
  v6 = 0LL;
  SectorCount = 0LL;
  while ( (unsigned int)v6 < *(_DWORD *)a2 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 24 * v6 + 16);
    if ( v7 )
    {
      v8 = 0;
      for ( i = 0; FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v7 + 16), i, Vbn, &Lbn, &SectorCount); i = v8 )
      {
        if ( Lbn != -1
          && !(unsigned __int8)FsLibRangeTrackAddEntryByChunk(
                                 a1,
                                 (**(_QWORD **)(v7 + 8) + Vbn[0]) / v3,
                                 (SectorCount + v3 + **(_QWORD **)(v7 + 8) + Vbn[0] - 1) / v3
                               - (**(_QWORD **)(v7 + 8) + Vbn[0]) / v3) )
        {
          return 0;
        }
        ++v8;
      }
    }
    v6 = (unsigned int)(v6 + 1);
  }
  return 1;
}
