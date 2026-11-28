/*
 * XREFs of NtfsLookupAllocation @ 0x14014BEF0
 * Callers:
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsFixDataError @ 0x140013CE4 (NtfsFixDataError.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1400253C0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1400321C4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C5A28 (NtfsZeroDaxRangeInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsGetNextHoleToFill @ 0x14014A250 (NtfsGetNextHoleToFill.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 */

__int64 __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, _QWORD *a5)
{
  unsigned __int8 v9; // r13
  char v10; // r15
  __int64 v11; // rsi
  LONGLONG i; // rax
  LONGLONG v14; // r8
  __int64 v15; // rdx
  LONGLONG v16; // rcx
  char v17; // [rsp+40h] [rbp-58h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-50h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-48h] BYREF
  LONGLONG v20; // [rsp+58h] [rbp-40h]
  LONGLONG Vbn; // [rsp+60h] [rbp-38h]
  LONGLONG v22; // [rsp+68h] [rbp-30h]

  v9 = 0;
  v10 = 0;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v11 = *(_QWORD *)(a1 + 192);
  if ( !v11
    || *(_QWORD *)(v11 + 80) != a2
    || (*(_DWORD *)(a1 + 16) & 0x40000) != 0
    || a3 > *(_QWORD *)(v11 + 32) && a3 > *(_QWORD *)(v11 + 72) )
  {
    return NtfsLookupRealAllocationInternal(a1, a2, 0LL);
  }
  v17 = 0;
  for ( i = a3; ; i = v15 + Vbn )
  {
    while ( 1 )
    {
      Vbn = i;
      v20 = 0x7FFFFFFFFFFFFFFFLL;
      v22 = 0x7FFFFFFFFFFFFFFFLL;
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)v11, i, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        if ( Lbn != -1 )
          break;
        v20 = SectorCountFromLbn;
        v22 = SectorCountFromLbn;
      }
      if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v11 + 40), Vbn, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
      {
        v14 = Lbn;
        if ( Lbn != -1 )
          goto LABEL_11;
        v16 = v20;
        if ( SectorCountFromLbn < v20 )
          v16 = SectorCountFromLbn;
        v20 = v16;
        v22 = v16;
      }
      if ( !v10 && (!a1 || a2 != *(_QWORD *)(a1 + 544)) )
      {
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 184), a2, 0);
        v10 = 1;
      }
      if ( !(unsigned __int8)NtfsLookupRealAllocationInternal(a1, a2, 0LL) )
        break;
      v14 = Lbn;
LABEL_11:
      if ( v17 )
        goto LABEL_39;
      v15 = SectorCountFromLbn;
      if ( SectorCountFromLbn > v20 )
      {
        v15 = v20;
        SectorCountFromLbn = v20;
      }
      if ( !v9 )
      {
        *a4 = v14;
        *a5 = v15;
        v9 = 1;
        goto LABEL_16;
      }
      if ( v14 != *a5 + *a4 )
        goto LABEL_39;
      *a5 += v15;
      i = v15 + Vbn;
    }
    if ( v9 )
      goto LABEL_39;
    v15 = SectorCountFromLbn;
    if ( SectorCountFromLbn >= 0x7FFFFFFFFFFFFFFFLL - Vbn )
      break;
    if ( SectorCountFromLbn > v20 )
    {
      v15 = v20;
      SectorCountFromLbn = v20;
    }
    if ( v17 )
    {
      *a5 += v15;
    }
    else
    {
      *a4 = -1LL;
      *a5 = v15;
      v17 = 1;
    }
LABEL_16:
    ;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
LABEL_39:
  if ( v10 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 184), 0);
  return v9;
}
