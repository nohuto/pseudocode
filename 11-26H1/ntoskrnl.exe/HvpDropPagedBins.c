/*
 * XREFs of HvpDropPagedBins
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpReleaseGlobalQuota
 *     HvpAllocateNonPagedBin
 *     HvpFreeBin
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryGetFreeBin
 *     HvpMapEntryReleaseBinAddress
 *     HvpPointMapEntriesToBuffer
 *     memmove
 *     MmFreeBootRegistry
 */

__int64 __fastcall HvpDropPagedBins(ULONG_PTR BugCheckParameter2)
{
  int v2; // eax
  unsigned __int64 v3; // rsi
  int v4; // edi
  unsigned int v6; // r12d
  size_t v7; // rbp
  unsigned int i; // r14d
  __int64 CellMap; // rax
  __int64 v10; // rcx
  _DWORD *v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int *BinAddress; // rsi
  void *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 FreeBin; // rax
  __int16 v19; // [rsp+60h] [rbp+8h] BYREF
  void *v20; // [rsp+68h] [rbp+10h] BYREF

  v19 = 0;
  HvpGetBinContextInitialize(&v19);
  v2 = *(_DWORD *)(BugCheckParameter2 + 160);
  v3 = 0LL;
  v20 = 0LL;
  if ( (v2 & 0x10) != 0 )
  {
    v6 = *(_DWORD *)(BugCheckParameter2 + 280);
    LODWORD(v7) = 0;
    if ( v6 )
    {
      for ( i = 0; i < v6; i += v7 )
      {
        CellMap = HvpGetCellMap(BugCheckParameter2, i);
        v11 = (_DWORD *)CellMap;
        if ( !CellMap )
        {
          KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, i, 0x147EuLL);
        }
        if ( (*(_DWORD *)(CellMap + 20) & 8) != 0 )
        {
          break;
        }
        BinAddress = (unsigned int *)HvpMapEntryGetBinAddress(v10, CellMap, &v19);
        v7 = BinAddress[2];
        if ( (*(_DWORD *)(BugCheckParameter2 + 160) & 0x2000000) != 0 )
        {
          v4 = HvpAllocateNonPagedBin(v13, v7, &v20);
          if ( v4 < 0 )
          {
            v3 = (unsigned __int64)v20;
            goto LABEL_20;
          }
          v15 = v20;
        }
        else
        {
          LOBYTE(v12) = 1;
          v15 = (void *)guard_dispatch_icall_no_overrides((unsigned int)v7, v12, 892489027LL);
          if ( !v15 )
          {
            return (unsigned int)-1073741670;
          }
        }
        memmove(v15, BinAddress, v7);
        HvpMapEntryReleaseBinAddress(v17, v16, &v19);
        FreeBin = HvpMapEntryGetFreeBin(v11);
        HvpPointMapEntriesToBuffer(BugCheckParameter2, (__int64)v15, v7, i, 1, FreeBin);
        v3 = 0LL;
        v20 = 0LL;
        CmpReleaseGlobalQuota(v7);
      }
    }
    if ( _InterlockedExchangeAdd(&CmpPreloadedHivesCount, 0xFFFFFFFF) == 1 )
    {
      MmFreeBootRegistry();
    }
    *(_DWORD *)(BugCheckParameter2 + 160) &= ~0x10u;
    v4 = 0;
LABEL_20:
    if ( v3 )
    {
      HvpFreeBin(BugCheckParameter2, v7, v3);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}
