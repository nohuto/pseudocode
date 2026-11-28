/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1C00B6544
 * Callers:
 *     NtfsFindFreeBitmapRun @ 0x1C0091410 (NtfsFindFreeBitmapRun.c)
 *     NtfsScanBitmapRange @ 0x1C0091A08 (NtfsScanBitmapRange.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5CB0 (NtfsRunIsClearOrSet.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C00FC19C (NtfsReadAheadCachedBitmap.c)
 * Callees:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C000633C (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00B6650 (NtfsCheckForTrimThrottling.c)
 *     NtfsAddTPUnMappedClusters @ 0x1C0163720 (NtfsAddTPUnMappedClusters.c)
 */

char __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, LONGLONG a3, _RTL_BITMAP *a4)
{
  LONGLONG v8; // rcx
  char v9; // di
  __int64 *i; // r14
  LONGLONG v12; // r14
  ULONG v13; // [rsp+28h] [rbp-20h]

  NtfsCheckForTrimThrottling();
  v9 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 464) + 0x2000) >> *(_DWORD *)(a2 + 472)) )
  {
    memmove(*(void **)(a2 + 5712), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5712);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 464) + 0x2000) >> *(_DWORD *)(a2 + 472));
    v9 = 1;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
  {
    v12 = a3 + a4->SizeOfBitMap - 1;
    if ( v9 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v12);
    }
    else if ( (unsigned __int8)NtfsAddTPUnMappedClusters(a1, 0LL, a3, v12) )
    {
      memmove(*(void **)(a2 + 5712), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5712);
      v9 = NtfsAddTPUnMappedClusters(a1, a4, a3, v12);
    }
  }
  for ( i = *(__int64 **)(a2 + 1616); i != (__int64 *)(a2 + 1616); i = (__int64 *)*i )
  {
    if ( i[6] )
    {
      if ( NtfsSetOrClearBitsUsingBaseMcb((LONGLONG)(i + 2), a2, a3, a4, (PBASE_MCB)(i + 2), v13) )
        v9 = 1;
    }
  }
  if ( *(_QWORD *)(a2 + 1896) && NtfsSetOrClearBitsUsingBaseMcb(v8, a2, a3, a4, (PBASE_MCB)(a2 + 1872), v13) )
    return 1;
  return v9;
}
