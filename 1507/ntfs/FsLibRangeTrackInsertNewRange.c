/*
 * XREFs of FsLibRangeTrackInsertNewRange @ 0x1C01EB664
 * Callers:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C01EAB8C (FsLibRangeTrackAddEntryByChunk.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     FsLibRangeTrackGrowArray @ 0x1C01EB480 (FsLibRangeTrackGrowArray.c)
 */

char __fastcall FsLibRangeTrackInsertNewRange(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r15
  BOOLEAN v7; // di
  char result; // al
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // r12
  char *PoolWithTag; // rax
  char *v15; // r14
  __int64 v16; // r8
  ULONG v17; // r13d
  LONGLONG v18; // r8
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-80h] BYREF
  ULONG v20; // [rsp+50h] [rbp-78h]
  LONGLONG Lbn; // [rsp+58h] [rbp-70h] BYREF
  char *v22; // [rsp+60h] [rbp-68h]
  __int64 v23; // [rsp+68h] [rbp-60h]
  __int64 v24; // [rsp+70h] [rbp-58h]
  __int64 v25; // [rsp+78h] [rbp-50h]
  LONGLONG Vbn[9]; // [rsp+80h] [rbp-48h] BYREF
  BASE_MCB *Mcb; // [rsp+D0h] [rbp+8h]
  ULONG Index; // [rsp+E8h] [rbp+20h] BYREF

  LOBYTE(Index) = a4;
  v4 = a3;
  v22 = 0LL;
  v7 = 1;
  if ( *(_DWORD *)a1 < *(_DWORD *)(a1 + 4) || (result = FsLibRangeTrackGrowArray(a1)) != 0 )
  {
    v9 = (unsigned int)(v4 + 2);
    if ( (unsigned int)v9 <= *(_DWORD *)a1 )
    {
      memmove(
        (void *)(*(_QWORD *)(a1 + 48) + 24 * v9),
        (const void *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1)),
        24LL * (unsigned int)(*(_DWORD *)a1 - v4 - 1));
      while ( (unsigned int)v9 < *(_DWORD *)a1 + 1 )
      {
        v10 = *(_QWORD *)(a1 + 48) + 24 * v9;
        v11 = *(_QWORD *)(v10 + 16);
        if ( v11 )
          *(_QWORD *)(v11 + 8) = v10;
        v9 = (unsigned int)(v9 + 1);
      }
    }
    ++*(_DWORD *)a1;
    v12 = 3LL * (unsigned int)(v4 + 1);
    v23 = v12;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8);
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v12 + 16) = 0LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 8) = a2 - 1;
    v25 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24 * v4 + 16);
    v24 = v25;
    if ( v25 )
    {
      v13 = 0;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
      v15 = PoolWithTag;
      v22 = PoolWithTag;
      if ( PoolWithTag )
      {
        v13 = 1;
        *(_QWORD *)PoolWithTag = a1;
        *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a1 + 48) + 8 * v23;
        v7 = FsRtlInitializeBaseMcbEx((PBASE_MCB)(PoolWithTag + 16), PagedPool, 0);
        v16 = v25;
        if ( v7 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)(v4 + 1) + 16) = v15;
          v13 = 0;
          Mcb = (BASE_MCB *)(v16 + 16);
          if ( FsRtlLookupBaseMcbEntry(
                 (PBASE_MCB)(v16 + 16),
                 a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4),
                 &Lbn,
                 &SectorCountFromLbn,
                 0LL,
                 0LL,
                 &Index) )
          {
            if ( Lbn == -1 || FsRtlAddBaseMcbEntry((PBASE_MCB)(v15 + 16), 0LL, 0LL, SectorCountFromLbn) )
            {
              v17 = Index;
              while ( 1 )
              {
                v20 = ++v17;
                if ( !FsRtlGetNextBaseMcbEntry(Mcb, v17, Vbn, &Lbn, &SectorCountFromLbn) )
                  break;
                if ( Lbn != -1 )
                {
                  v18 = Vbn[0] + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4) - a2;
                  if ( !FsRtlAddBaseMcbEntry((PBASE_MCB)(v15 + 16), v18, v18, SectorCountFromLbn) )
                    goto LABEL_22;
                }
              }
              FsRtlTruncateBaseMcb(Mcb, a2 - *(_QWORD *)(*(_QWORD *)(a1 + 48) + 24LL * (unsigned int)v4));
            }
          }
        }
      }
      else
      {
        v7 = 0;
      }
LABEL_22:
      if ( v13 )
        ExFreePoolWithTag(v15, 0);
    }
    return v7;
  }
  return result;
}
