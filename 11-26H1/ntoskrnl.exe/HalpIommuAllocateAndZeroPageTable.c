/*
 * XREFs of HalpIommuAllocateAndZeroPageTable
 * Callers:
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 * Callees:
 *     HalMapIoSpace
 *     HalpAllocPhysicalMemoryEx
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

void *__fastcall HalpIommuAllocateAndZeroPageTable(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned __int64 v6; // rax
  void *v7; // rbx

  v3 = 1LL << *(_DWORD *)(a1 + 4LL * a2 + 36);
  v4 = *(unsigned int *)(a1 + 28);
  v5 = ((_DWORD)v3 << v4) + 8 * v3;
  if ( a3 )
  {
    v6 = HalpAllocPhysicalMemoryEx(a3, 0LL, (v5 + 4095) >> 12, 0, 0LL);
    if ( v6 )
    {
      v7 = HalMapIoSpace((LARGE_INTEGER)v6, v5, MmCached);
LABEL_4:
      memset_0(v7, 0, v5);
      HalpIommuFlushPhysicalPtesFromCacheSize((__int64)v7, v5);
      return v7;
    }
  }
  else
  {
    v7 = (void *)HalpMmAllocCtxAlloc(v4, v5);
    if ( v7 )
    {
      goto LABEL_4;
    }
  }
  return 0LL;
}
