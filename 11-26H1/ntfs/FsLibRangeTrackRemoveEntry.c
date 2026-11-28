/*
 * XREFs of FsLibRangeTrackRemoveEntry @ 0x14011E074
 * Callers:
 *     NtfsUsnTrackRanges @ 0x140182520 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x14011DC48 (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackRemoveEntry(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  __int64 v5; // rbx
  __int64 v6; // rbp
  unsigned __int64 i; // rsi
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  LONGLONG v13; // rdi

  v4 = *(_BYTE *)(a1 + 16);
  v5 = (a2 + *(_QWORD *)(a1 + 24)) >> v4;
  v6 = (a2 + *(_QWORD *)(a1 + 24) + a3) >> v4;
  for ( i = v6 - v5; v5 < v6; i -= v13 )
  {
    v8 = FsLibRangeTrackLookupArrayIndex(a1, v5);
    v9 = *(_QWORD *)(a1 + 48);
    v10 = 3LL * v8;
    v11 = *(_QWORD *)(v9 + 24LL * v8 + 16);
    v12 = *(_QWORD *)(v9 + 24LL * v8 + 8) - v5 + 1;
    if ( !v11 || !v12 )
      break;
    v13 = i;
    if ( v12 <= i )
      v13 = v12;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 16), v5 - *(_QWORD *)(v9 + 8 * v10), v13) )
      return 0;
    v5 += v13;
  }
  return 1;
}
