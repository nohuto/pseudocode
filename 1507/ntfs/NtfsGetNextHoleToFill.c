/*
 * XREFs of NtfsGetNextHoleToFill @ 0x1C00B636C
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsGetAllocationHint @ 0x1C00146C4 (NtfsGetAllocationHint.c)
 */

char __fastcall NtfsGetNextHoleToFill(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        LONGLONG *a6,
        __int64 *a7)
{
  __int64 v7; // r14
  __int64 v9; // rbx
  char v12; // si
  __int64 v13; // rdi
  LONGLONG *v14; // rcx
  __int64 *v15; // rdi
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp+40h] BYREF
  LONGLONG Lbn; // [rsp+A0h] [rbp+50h] BYREF

  v7 = *(_QWORD *)(a1 + 152);
  v9 = a3;
  if ( !v7 || *(_QWORD *)(v7 + 80) != a2 || (*(_DWORD *)(a1 + 12) & 0x40000) != 0 )
    v7 = 0LL;
  v12 = 0;
  if ( a3 <= a4 )
  {
    while ( 1 )
    {
      if ( v9 < 0 )
        return v12;
      if ( a4 - v9 == 0x7FFFFFFFFFFFFFFFLL )
        v13 = 0x7FFFFFFFFFFFFFFFLL;
      else
        v13 = a4 - v9 + 1;
      if ( v7 )
      {
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v9, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
        {
          if ( Lbn != -1 )
            goto LABEL_19;
          if ( SectorCountFromLbn < v13 )
            v13 = SectorCountFromLbn;
        }
        if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v9, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) && Lbn != -1 )
          goto LABEL_33;
      }
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v9, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL, 0LL) )
        break;
      if ( (*(_DWORD *)(a2 + 184) & 0x208) != 0x200
        || v9 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a2 + 176) + 472LL) )
      {
        goto LABEL_11;
      }
      if ( !NtfsLookupAllocation(a1, a2, v9, &Lbn, &SectorCountFromLbn) )
      {
LABEL_19:
        if ( SectorCountFromLbn > v13 )
LABEL_11:
          SectorCountFromLbn = v13;
        v14 = a6;
        if ( v12 )
        {
          *a6 += SectorCountFromLbn;
        }
        else
        {
          v15 = a7;
          *a5 = v9;
          *v14 = SectorCountFromLbn;
          if ( v15 )
            *v15 = NtfsGetAllocationHint(a1, a2, v9);
          v12 = 1;
        }
      }
LABEL_16:
      v9 += SectorCountFromLbn;
      if ( v9 > a4 )
        return v12;
    }
    if ( Lbn == -1 )
      goto LABEL_19;
LABEL_33:
    if ( v12 )
      return v12;
    goto LABEL_16;
  }
  return v12;
}
