/*
 * XREFs of FsLibRangeTrackLookupEntry @ 0x14011DC8C
 * Callers:
 *     FsLibRangeTrackIsRangeValid @ 0x14011DB2C (FsLibRangeTrackIsRangeValid.c)
 * Callees:
 *     FsLibRangeTrackLookupArrayIndex @ 0x14011DC48 (FsLibRangeTrackLookupArrayIndex.c)
 */

char __fastcall FsLibRangeTrackLookupEntry(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        LONGLONG *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        PULONG a8)
{
  char v9; // cl
  __int64 *v10; // r15
  __int64 v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // rsi
  __int64 *v16; // rax
  PULONG Index; // r14
  _QWORD *v18; // rax
  _QWORD *v20; // rax
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+10h]
  LONGLONG Lbn; // [rsp+90h] [rbp+18h] BYREF

  v22 = a2;
  Lbn = 0LL;
  v9 = *(_BYTE *)(a1 + 16);
  v10 = &v21;
  if ( a3 )
    v10 = a3;
  v12 = a2 >> v9;
  v14 = (unsigned int)FsLibRangeTrackLookupArrayIndex(a1, a2 >> v9);
  v15 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14 + 16);
  if ( v15 && (v16 = *(__int64 **)(v15 + 8), v12 <= v16[1]) && v12 >= *v16 )
  {
    Index = a8;
    *(_BYTE *)v10 = 1;
    if ( FsRtlLookupBaseMcbEntry(
           (PBASE_MCB)(v15 + 16),
           v13 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14),
           &Lbn,
           a4,
           0LL,
           0LL,
           Index) )
    {
      if ( Lbn == -1 )
        *(_BYTE *)v10 = 0;
    }
    else
    {
      *(_BYTE *)v10 = 0;
      if ( a4 )
        *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v14 + 8) - v12 + 1;
      if ( Index )
        *Index = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v15 + 16));
    }
    if ( a4 )
      *a4 = (v22 & *(_QWORD *)(a1 + 32)) + (*a4 << *(_BYTE *)(a1 + 16)) - v22;
    v18 = a7;
    if ( a7 )
    {
      *a7 = v15;
      if ( !(_DWORD)v14 )
        *v18 = 1LL;
    }
    return 1;
  }
  else
  {
    v20 = a7;
    if ( a7 )
    {
      *a7 = v15;
      if ( !(_DWORD)v14 )
        *v20 = 1LL;
    }
    return 0;
  }
}
