/*
 * XREFs of FsLibRangeTrackAddEntry
 * Callers:
 *     NtfsUsnTrackRanges
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk
 *     FsLibRangeTrackNumberOfRunsInRange
 *     FsLibRangeTrackPromoteChunkSize
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntry(__int64 a1, __int64 a2, __int64 a3)
{
  char v5; // dl
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rbp
  __int64 v11; // rdx
  ULONG v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( a2 + a3 > *(_QWORD *)(a1 + 40) )
  {
    FsLibRangeTrackPromoteChunkSize(a1);
    v5 = 1;
  }
  v7 = a2 >> *(_BYTE *)(a1 + 16);
  v8 = ((a3 + a2 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v7;
  if ( !v5 )
  {
    v9 = 0;
    v10 = 0LL;
    v13 = 0;
    if ( *(_DWORD *)a1 )
    {
      do
      {
        v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v10 + 16);
        if ( v11 )
        {
          FsLibRangeTrackNumberOfRunsInRange(a1, v11, &v13);
          v9 += v13;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < *(_DWORD *)a1 );
      if ( v9 > 0x4000 )
      {
        FsLibRangeTrackPromoteChunkSize(a1);
        v7 = a2 >> *(_BYTE *)(a1 + 16);
        v8 = ((*(_QWORD *)(a1 + 24) + a2 + a3) >> *(_BYTE *)(a1 + 16)) - v7;
      }
    }
  }
  return FsLibRangeTrackAddEntryByChunk(a1, v7, v8);
}
