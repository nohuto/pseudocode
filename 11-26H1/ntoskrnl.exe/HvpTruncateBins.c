/*
 * XREFs of HvpTruncateBins
 * Callers:
 *     HvStoreModifiedData
 * Callees:
 *     CmpTestRegistryLockExclusive
 *     HvFreeHivePartial
 *     HvpGetCellMap
 *     HvpMapEntryGetFreeBin
 */

char __fastcall HvpTruncateBins(ULONG_PTR BugCheckParameter2)
{
  int i; // ebx
  int v3; // r10d
  unsigned int j; // edi
  _DWORD *CellMap; // rax
  unsigned int v6; // r8d
  __int64 FreeBin; // rax

  for ( i = 0; i < 2; ++i )
  {
    v3 = i << 31;
    for ( j = *(_DWORD *)(BugCheckParameter2 + 632LL * i + 280); j; j = *(_DWORD *)(FreeBin + 20) )
    {
      CellMap = (_DWORD *)HvpGetCellMap(BugCheckParameter2, v3 + j - 4096);
      if ( !CellMap )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v6, 0x13B6uLL);
      }
      FreeBin = HvpMapEntryGetFreeBin(CellMap);
      if ( !FreeBin )
      {
        break;
      }
    }
    if ( i || j + 0x10000 <= *(_DWORD *)(BugCheckParameter2 + 1800) && CmpTestRegistryLockExclusive() )
    {
      HvFreeHivePartial(BugCheckParameter2, j, i);
    }
  }
  return 0;
}
