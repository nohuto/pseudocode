/*
 * XREFs of HalpAllocateCommonBufferDmarThin
 * Callers:
 *     HalAllocateCommonBufferDmarThinEx
 *     HalAllocateCommonBufferWithBoundsDmarThin
 *     HalAllocateDomainCommonBufferDmarThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferDmarThin(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        _QWORD *a8,
        _RTL_BALANCED_NODE **a9)
{
  int CommonBufferEntry; // ebx
  __int64 v12; // rax
  _RTL_BALANCED_NODE *v13; // rbp
  MEMORY_CACHING_TYPE CacheType; // ebx
  unsigned int v15; // esi
  PHYSICAL_ADDRESS v16; // rdx
  ULONG Flags; // eax
  struct _MDL *PagesForMdl; // rax
  _RTL_BALANCED_NODE *v19; // rdi
  __int64 v20; // rcx
  __int128 v22; // [rsp+48h] [rbp-50h] BYREF
  int v23; // [rsp+58h] [rbp-40h]

  v22 = 0LL;
  v23 = 0;
  CommonBufferEntry = HalpDmaReferenceDomainObject((__int64)a1);
  if ( CommonBufferEntry >= 0 )
  {
    v12 = a1[7];
    v13 = 0LL;
    if ( v12 )
    {
      *(_BYTE *)(v12 + 524) = 1;
    }
    CacheType = MmCached;
    if ( a6 && (CacheType = *a6, *a6 > (unsigned int)MmCached) )
    {
      v19 = 0LL;
      CommonBufferEntry = -1073741811;
    }
    else
    {
      v15 = (a4 + 4095) & 0xFFFFF000;
      if ( (a5 & 1) != 0 )
      {
        v15 = (v15 + 0x1FFFFF) & 0xFFE00000;
      }
      v16.QuadPart = a1[2];
      Flags = (a5 & 1) != 0 ? 101 : 21;
      if ( IdealNode == 0x80000000 )
      {
        PagesForMdl = MmAllocatePagesForMdlEx(0LL, v16, 0LL, v15, CacheType, Flags);
      }
      else
      {
        PagesForMdl = MmAllocatePartitionNodePagesForMdlEx(0LL, v16, 0LL, v15, CacheType, IdealNode, Flags, 0LL);
      }
      v19 = (_RTL_BALANCED_NODE *)PagesForMdl;
      if ( PagesForMdl
        && (v13 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, CacheType, 0LL, 0, 0x40000010u)) != 0LL )
      {
        v20 = a1[5];
        LODWORD(v22) = 0;
        *((_QWORD *)&v22 + 1) = v19;
        CommonBufferEntry = guard_dispatch_icall_no_overrides(v20, 3LL, &v22);
        if ( CommonBufferEntry >= 0 )
        {
          CommonBufferEntry = HalpAllocateCommonBufferEntry(
                                v19,
                                v13,
                                0LL,
                                (__int64)a1,
                                ($424C8BBEF8F6C852886B4C6E806B5DB0)1,
                                0LL);
          if ( CommonBufferEntry >= 0 )
          {
            *a8 = 0LL;
            *a9 = v13;
            return (unsigned int)CommonBufferEntry;
          }
          guard_dispatch_icall_no_overrides(a1[5], 0LL, (unsigned __int64)v15 >> 12);
        }
      }
      else
      {
        CommonBufferEntry = -1073741670;
      }
    }
    HalpDmaDereferenceDomainObject(a1);
    if ( v13 )
    {
      MmUnmapLockedPages(v13, (PMDL)v19);
    }
    if ( v19 )
    {
      MiFreePagesFromMdl((ULONG_PTR)v19, 0, 0, 0LL);
      ExFreePoolWithTag(v19, 0);
    }
  }
  return (unsigned int)CommonBufferEntry;
}
