/*
 * XREFs of FsLibRangeTrackLookupArrayIndex @ 0x14011DC48
 * Callers:
 *     FsLibRangeTrackLookupEntry @ 0x14011DC8C (FsLibRangeTrackLookupEntry.c)
 *     FsLibRangeTrackRemoveEntry @ 0x14011E074 (FsLibRangeTrackRemoveEntry.c)
 *     FsLibRangeTrackAddEntryByChunk @ 0x1402239FC (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibRangeTrackLookupArrayIndex(__int64 a1, __int64 a2)
{
  int v2; // r9d
  __int64 v3; // r11
  int v4; // r10d
  __int64 result; // rax

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD *)a1 - 1;
  while ( 1 )
  {
    while ( 1 )
    {
      result = (unsigned int)(v4 + v2) >> 1;
      if ( *(_QWORD *)(v3 + 24 * result) <= a2 || !(_DWORD)result )
        break;
      v4 = result - 1;
    }
    if ( *(_QWORD *)(v3 + 24 * result + 8) >= a2 || (_DWORD)result == *(_DWORD *)a1 - 1 )
      break;
    v2 = result + 1;
  }
  return result;
}
