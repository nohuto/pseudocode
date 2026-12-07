/*
 * XREFs of HvWriteExternal
 * Callers:
 *     CmSaveKey
 *     CmSaveMergedKeys
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDoFileSetSizeEx
 *     CmpFileFlush
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetBinContextInitialize
 *     HvpGetCellMap
 *     HvpHeaderCheckSum
 *     HvpMapEntryGetBinAddress
 *     HvpMapEntryReleaseBinAddress
 *     memmove
 */

__int64 __fastcall HvWriteExternal(ULONG_PTR BugCheckParameter2)
{
  unsigned int v2; // r13d
  int v3; // r11d
  unsigned int v4; // r10d
  __int64 CellMap; // rax
  __int64 v6; // rcx
  unsigned int v7; // r10d
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r10d
  int v11; // esi
  _DWORD *Pool2; // rax
  _DWORD *v13; // r15
  int v14; // ebx
  unsigned int i; // ebx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 BinAddress; // rax
  int v20; // r15d
  __int64 v21; // rdx
  __int64 v22; // rcx
  NTSTATUS v24; // eax
  unsigned int v25; // ecx
  __int128 v26; // [rsp+30h] [rbp-28h] BYREF
  int v27; // [rsp+40h] [rbp-18h]
  __int16 v28; // [rsp+90h] [rbp+38h] BYREF

  v28 = 0;
  v27 = 0;
  v26 = 0LL;
  HvpGetBinContextInitialize(&v28);
  if ( !*(_QWORD *)(BugCheckParameter2 + 1560) )
  {
    return 3221225485LL;
  }
  v2 = *(_DWORD *)(BugCheckParameter2 + 280);
  v3 = CmpDoFileSetSizeEx(BugCheckParameter2, 2u, v2 + 4096, 0);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v4 = 0;
  while ( v4 < v2 )
  {
    CellMap = HvpGetCellMap(BugCheckParameter2, v4);
    if ( !CellMap )
    {
      KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, v7, 0xCC1uLL);
    }
    v9 = *(unsigned int *)(HvpMapEntryGetBinAddress(v6, CellMap, &v28) + 8);
    if ( (unsigned int)(v9 + v10) > *(_DWORD *)(BugCheckParameter2 + 280) || (v9 & 0xFFF) != 0 )
    {
      return (unsigned int)-1073741492;
    }
    HvpMapEntryReleaseBinAddress(v9, v8, &v28);
  }
  if ( v4 < *(_DWORD *)(BugCheckParameter2 + 280) )
  {
    return (unsigned int)v3;
  }
  v11 = 4096;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, 0x1000uLL, '  MC');
  v13 = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(BugCheckParameter2 + 64), 0x1000uLL);
    v13[10] = v2;
    v13[11] = 1;
    v13[127] = HvpHeaderCheckSum((__int64)v13);
    LODWORD(v26) = 0;
    *((_QWORD *)&v26 + 1) = v13;
    v27 = 4096;
    v14 = guard_dispatch_icall_no_overrides(BugCheckParameter2, 2LL, &v26, 1LL, 0);
    ExFreePoolWithTag(v13, 0);
    if ( v14 < 0 )
    {
      return 3221225805LL;
    }
    for ( i = 0; i < v2; i += v20 )
    {
      v17 = HvpGetCellMap(BugCheckParameter2, i);
      if ( !v17 )
      {
        KeBugCheckEx(0x51u, 1uLL, BugCheckParameter2, i, 0xD18uLL);
      }
      BinAddress = HvpMapEntryGetBinAddress(v18, v17, &v28);
      v20 = *(_DWORD *)(BinAddress + 8);
      *((_QWORD *)&v26 + 1) = BinAddress;
      LODWORD(v26) = v11;
      v27 = v20;
      if ( (int)guard_dispatch_icall_no_overrides(BugCheckParameter2, 2LL, &v26) < 0 )
      {
        return (unsigned int)-1073741491;
      }
      HvpMapEntryReleaseBinAddress(v22, v21, &v28);
      v11 += v20;
    }
    v24 = CmpFileFlush(BugCheckParameter2, 2u);
    v25 = 0;
    if ( v24 < 0 )
    {
      return (unsigned int)-1073741491;
    }
    return v25;
  }
  return 3221225626LL;
}
