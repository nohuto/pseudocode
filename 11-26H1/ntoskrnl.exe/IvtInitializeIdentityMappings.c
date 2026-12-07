/*
 * XREFs of IvtInitializeIdentityMappings
 * Callers:
 *     IvtInitializeIommu
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapIoSpace
 *     IvtInitializeLargePagePte
 *     KeInvalidateRangeAllCachesNoIpi
 *     memset_0
 */

__int64 __fastcall IvtInitializeIdentityMappings(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ebp
  int v4; // r14d
  __int64 v5; // rax
  PVOID v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rbx
  PVOID v12; // rax
  __int64 v13; // r15
  __int64 v14; // rcx
  int i; // edx
  __int64 v16; // rax

  v2 = (*(_QWORD *)(a1 + 216) >> 34) & 2LL;
  v3 = *(_DWORD *)(a1 + 248) != 0 ? 48 : 39;
  v4 = v2 != 0 ? 30 : 21;
  v5 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
  *(_QWORD *)(a1 + 328) = v5;
  if ( !v5 )
  {
    return 3221225473LL;
  }
  v6 = HalMapIoSpace((LARGE_INTEGER)v5, 0x1000uLL, MmCached);
  *(_QWORD *)(a1 + 336) = v6;
  memset_0(v6, 0, 0x1000uLL);
  if ( (unsigned int)(v3 - v4) <= 9 )
  {
    IvtInitializeLargePagePte(*(_QWORD *)(a1 + 336), 0LL, v4);
  }
  else
  {
    v7 = 0LL;
    v8 = 1LL << (v2 != 0 ? 39 : 30);
    while ( (unsigned int)v7 < 0x200 )
    {
      v9 = *(_QWORD *)(a1 + 336);
      v10 = guard_dispatch_icall_no_overrides(-1LL, 1LL);
      v11 = v10;
      if ( !v10 )
      {
        return 3221225473LL;
      }
      v12 = HalMapIoSpace((LARGE_INTEGER)v10, 0x1000uLL, MmCached);
      v13 = (__int64)v12;
      if ( !v12 )
      {
        return 3221225473LL;
      }
      memset_0(v12, 0, 0x1000uLL);
      IvtInitializeLargePagePte(v13, (unsigned int)v7 * v8, v4);
      v14 = *(_QWORD *)(v9 + 8 * v7);
      for ( i = 0; i < 2; ++i )
      {
        v16 = (unsigned int)i;
        v14 |= v16 + 1;
      }
      *(_QWORD *)(v9 + 8 * v7) = v11 ^ (v11 ^ v14) & 0xFFF0000000000FFFuLL;
      if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
      {
        KeInvalidateRangeAllCachesNoIpi(v13, 0x1000u);
      }
      v7 = (unsigned int)(v7 + 1);
    }
  }
  if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
  {
    KeInvalidateRangeAllCachesNoIpi(*(_QWORD *)(a1 + 336), 0x1000u);
  }
  return 0LL;
}
