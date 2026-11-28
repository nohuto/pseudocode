/*
 * XREFs of NtfsAddRecentlyDeallocated @ 0x1401C7200
 * Callers:
 *     NtfsScanBitmapRange @ 0x1400C30E0 (NtfsScanBitmapRange.c)
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C2110 (NtfsAddTPUnMappedClusters.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x14013E090 (NtfsSetOrClearBitsUsingBaseMcb.c)
 */

__int64 __fastcall NtfsAddRecentlyDeallocated(__int64 a1, __int64 a2, signed __int64 a3, _RTL_BITMAP *a4)
{
  unsigned __int8 v8; // di
  __int64 *i; // rbx
  __int64 v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rbx
  __int64 v14; // rcx
  ULONG v15; // [rsp+28h] [rbp-30h]

  if ( NtfsTrimListLengthThreshold )
  {
    v11 = *(_QWORD *)(a1 + 104);
    v12 = *(_DWORD *)(v11 + 1512);
    if ( v12 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 32) != 13 || *(_BYTE *)(a1 + 33) == 2) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&delnotify_c2947, v11, v12);
      }
      v14 = a1;
      if ( a1 != *(_QWORD *)(a1 + 144) )
        v14 = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(v14 + 16) |= 0x20000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 3738522LL);
    }
  }
  v8 = 0;
  if ( !a3 && !RtlAreBitsSet(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488)) )
  {
    memmove(*(void **)(a2 + 5656), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
    a4->Buffer = *(PULONG *)(a2 + 5656);
    RtlSetBits(a4, 0, (unsigned int)(*(_DWORD *)(a2 + 480) + 0x2000) >> *(_DWORD *)(a2 + 488));
    v8 = 1;
  }
  if ( *(char *)(a1 + 16) < 0 )
  {
    v13 = a3 + a4->SizeOfBitMap - 1;
    if ( v8 )
    {
      NtfsAddTPUnMappedClusters(a1, a4, a3, v13);
    }
    else if ( NtfsAddTPUnMappedClusters(a1, 0LL, a3, v13) )
    {
      memmove(*(void **)(a2 + 5656), a4->Buffer, (unsigned __int64)(a4->SizeOfBitMap + 7) >> 3);
      a4->Buffer = *(PULONG *)(a2 + 5656);
      v8 = NtfsAddTPUnMappedClusters(a1, a4, a3, v13);
    }
  }
  for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
  {
    if ( i[6] && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(i + 2), v15) )
      v8 = 1;
  }
  if ( *(_QWORD *)(a2 + 1888)
    && (unsigned __int8)NtfsSetOrClearBitsUsingBaseMcb(a1, a2, a3, a4, (PBASE_MCB)(a2 + 1864), v15) )
  {
    return 1;
  }
  return v8;
}
