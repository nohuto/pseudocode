/*
 * XREFs of FsLibRangeTrackAddEntryByChunk @ 0x1402239FC
 * Callers:
 *     FsLibRangeTrackAddEntry @ 0x14011D3C0 (FsLibRangeTrackAddEntry.c)
 *     FsLibRangeTrackCopyRanges @ 0x1402238F0 (FsLibRangeTrackCopyRanges.c)
 * Callees:
 *     FsLibRangeTrackInsertNewRange @ 0x14011D79C (FsLibRangeTrackInsertNewRange.c)
 *     FsLibRangeTrackLookupArrayIndex @ 0x14011DC48 (FsLibRangeTrackLookupArrayIndex.c)
 */

BOOLEAN __fastcall FsLibRangeTrackAddEntryByChunk(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  char *PoolWithTag; // r12
  BOOLEAN v6; // bl
  __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 v11; // rax
  char *v12; // rsi
  __int64 v13; // r10
  signed __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r15
  bool v18; // cc
  BASE_MCB *v19; // rcx
  char v20; // r9
  __int64 v21; // rdx
  char v22; // r9
  __int64 v23; // rdi
  BOOLEAN v24; // al
  LONGLONG v25; // rsi
  __int64 v27; // [rsp+48h] [rbp-B0h]
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-A8h] BYREF
  char *v29; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v30; // [rsp+60h] [rbp-98h]
  LONGLONG v31; // [rsp+68h] [rbp-90h] BYREF
  char *v32; // [rsp+70h] [rbp-88h]
  __int64 v33; // [rsp+78h] [rbp-80h]
  LONGLONG Vbn; // [rsp+80h] [rbp-78h] BYREF
  __int64 v35; // [rsp+88h] [rbp-70h]
  LONGLONG SectorCount; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+98h] [rbp-60h] BYREF
  LONGLONG v38; // [rsp+A0h] [rbp-58h]
  __int64 v39; // [rsp+A8h] [rbp-50h]
  __int64 v40; // [rsp+B0h] [rbp-48h]
  __int64 v41; // [rsp+108h] [rbp+10h]
  unsigned int v43; // [rsp+118h] [rbp+20h]

  v41 = a2;
  v3 = a3;
  PoolWithTag = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v6 = 0;
  v31 = 0LL;
  SectorCountFromLbn = 0LL;
  Vbn = 0LL;
  Lbn = 0LL;
  SectorCount = 0LL;
  v7 = a2;
  v39 = a2;
  v8 = a3;
  v30 = a3;
  while ( v7 < (__int64)(a2 + v3) )
  {
    v9 = FsLibRangeTrackLookupArrayIndex(a1, v7);
    v43 = v9;
    v10 = 3LL * v9;
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(char **)(v11 + 24LL * v9 + 16);
    v29 = v12;
    v13 = *(_QWORD *)(v11 + 24LL * v9);
    v27 = v13;
    if ( !v12 )
    {
      if ( *(_DWORD *)(a1 + 4) == 1 )
      {
        v12 = (char *)(v11 + 24);
        v29 = (char *)(v11 + 24);
      }
      else
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x63727452u);
        v12 = PoolWithTag;
        v29 = PoolWithTag;
        v32 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_42;
      }
      *(_QWORD *)v12 = a1;
      *((_QWORD *)v12 + 1) = *(_QWORD *)(a1 + 48) + 8 * v10;
      v6 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(v12 + 16), PagedPool, 0);
      if ( !v6 )
        goto LABEL_42;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v10 + 16) = v12;
      PoolWithTag = 0LL;
      v32 = 0LL;
      v9 = v43;
      v13 = v27;
    }
    v14 = v8 + v7 - 1;
    v15 = *(_QWORD *)(a1 + 48);
    v16 = *(_QWORD *)(v15 + 8 * v10 + 8);
    if ( v14 > v16 && v9 + 1 == *(_DWORD *)a1 )
    {
      v33 = *(_QWORD *)(v15 + 8 * v10 + 8);
      v40 = v16;
      *(_QWORD *)(v15 + 8 * v10 + 8) = v14;
    }
    else
    {
      v14 = *(_QWORD *)(v15 + 8 * v10 + 8);
    }
    v17 = v14 - v7 + 1;
    if ( v17 > v30 )
      v17 = v30;
    v18 = v14 - v13 < 0xFFFFFFFFLL;
    v19 = (BASE_MCB *)(v12 + 16);
    if ( !v18 )
    {
      if ( FsRtlNumberOfRunsInBaseMcb(v19) )
      {
        v21 = v33 + 1;
      }
      else if ( v7 == v27 )
      {
        v21 = v27 + 0xFFFFFFFFLL;
      }
      else
      {
        v21 = v7;
      }
      if ( !FsLibRangeTrackInsertNewRange(a1, v21, v43, v20) )
        goto LABEL_42;
LABEL_22:
      v17 = 0LL;
      goto LABEL_40;
    }
    if ( FsRtlNumberOfRunsInBaseMcb(v19) > 0x800 )
    {
      if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v12 + 16), 0x400u, &Vbn, &Lbn, &SectorCount)
        || !FsLibRangeTrackInsertNewRange(a1, v27 + Vbn, v43, v22) )
      {
LABEL_25:
        v6 = 0;
        goto LABEL_42;
      }
      goto LABEL_22;
    }
    v23 = 0LL;
    v35 = 0LL;
    while ( v23 < v17 )
    {
      v24 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v12 + 16), v7 + v23 - v27, &v31, &SectorCountFromLbn, 0LL, 0LL, 0LL);
      v6 = v24;
      if ( !v24 || v31 == -1 )
      {
        v25 = v17 - v23;
        v38 = v17 - v23;
        if ( v24 && v31 == -1 )
        {
          if ( SectorCountFromLbn < v25 )
            v25 = SectorCountFromLbn;
          v38 = v25;
        }
        if ( FsRtlAddBaseMcbEntryEx((PBASE_MCB)(v29 + 16), v7 + v23 - v27, v7 + v23 - v27, v25) < 0 )
          goto LABEL_25;
        v23 += v25;
        v35 = v23;
        v12 = v29;
      }
      else
      {
        v23 += SectorCountFromLbn;
        v35 = v23;
      }
    }
LABEL_40:
    v7 += v17;
    v39 = v7;
    v30 -= v17;
    v8 = v30;
    v3 = a3;
    a2 = v41;
  }
  v6 = 1;
LABEL_42:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v6;
}
