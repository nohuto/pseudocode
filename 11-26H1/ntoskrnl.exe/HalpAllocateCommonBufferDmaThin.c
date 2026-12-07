/*
 * XREFs of HalpAllocateCommonBufferDmaThin
 * Callers:
 *     HalAllocateCommonBufferDmaThinEx
 *     HalAllocateCommonBufferWithBoundsDmaThin
 *     HalAllocateDomainCommonBufferDmaThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiAllocateContiguousMemory
 *     MiConvertContiguousMemoryParameters
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferDmaThin(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        PHYSICAL_ADDRESS *a8,
        _RTL_BALANCED_NODE **a9)
{
  int CommonBufferEntry; // edi
  __int64 v13; // rax
  _RTL_BALANCED_NODE *v14; // rsi
  _RTL_BALANCED_NODE *v15; // r14
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // r8
  MEMORY_CACHING_TYPE v18; // edi
  unsigned int v19; // ecx
  __int64 v20; // r9
  unsigned int v21; // r10d
  ULONG Flags; // r13d
  SIZE_T v23; // r12
  unsigned int v24; // r11d
  _RTL_BALANCED_NODE *v25; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  char v27; // r12
  unsigned int v29; // r10d
  unsigned int v30; // ecx
  PHYSICAL_ADDRESS v31; // rdx
  struct _MDL *PartitionNodePagesForMdl; // rax
  __int64 v33; // rcx
  __int64 v34; // [rsp+60h] [rbp-41h] BYREF
  __int64 v35; // [rsp+68h] [rbp-39h]
  __int128 v36; // [rsp+70h] [rbp-31h] BYREF
  int v37; // [rsp+80h] [rbp-21h]
  __int128 v38; // [rsp+88h] [rbp-19h] BYREF
  __int128 v39; // [rsp+98h] [rbp-9h]

  v36 = 0LL;
  v37 = 0;
  CommonBufferEntry = HalpDmaReferenceDomainObject(a1);
  if ( CommonBufferEntry >= 0 )
  {
    v13 = *(_QWORD *)(a1 + 56);
    v14 = 0LL;
    v15 = 0LL;
    if ( v13 )
    {
      *(_BYTE *)(v13 + 524) = 1;
    }
    v16 = 0LL;
    if ( a2 && *a2 )
    {
      v16 = *a2;
    }
    v17 = *(_QWORD *)(a1 + 16);
    if ( a3 && v17 > *a3 )
    {
      v17 = *a3;
    }
    if ( v16 > v17 || (v18 = MmCached, a6) && (v18 = *a6, *a6 > (unsigned int)MmCached) )
    {
      CommonBufferEntry = -1073741811;
      goto LABEL_35;
    }
    v19 = (a4 + 4095) & 0xFFFFF000;
    if ( (a5 & 1) != 0 )
    {
      v29 = v19 + 0x1FFFFF;
      v30 = 1;
      v21 = v29 & 0xFFE00000;
      v35 = v21;
      do
      {
        if ( 1LL << v30 >= (unsigned __int64)v21 )
        {
          break;
        }
        ++v30;
      }
      while ( v30 < 0x3F );
      v20 = 1LL << v30;
      Flags = 101;
    }
    else
    {
      v20 = *(_QWORD *)(a1 + 24);
      v21 = (a4 + 4095) & 0xFFFFF000;
      v35 = v19;
      Flags = 5;
    }
    v23 = v21;
    LOBYTE(v15) = *(_DWORD *)(a1 + 48) == 2;
    v34 = v21;
    v38 = 0LL;
    v39 = 0LL;
    if ( (int)MiConvertContiguousMemoryParameters(v21, v16, v17, v20, v18 != MmNonCached ? 4 : 516, IdealNode, &v38) >= 0 )
    {
      if ( dword_140E38088 != 305535296 )
      {
        KeBugCheckEx(0x1Au, 0x41001uLL, 0LL, (ULONG_PTR)&MiSystemPartition, 0LL);
      }
      v25 = (_RTL_BALANCED_NODE *)MiAllocateContiguousMemory(
                                    &v34,
                                    v38,
                                    *((unsigned __int64 *)&v38 + 1),
                                    v39,
                                    DWORD2(v39),
                                    v24,
                                    &MiSystemPartition,
                                    1147953480,
                                    (int)v15);
      v15 = v25;
      if ( v25 )
      {
        if ( v34 == v23 )
        {
          goto LABEL_21;
        }
        MmFreeContiguousMemory(v25);
      }
    }
    v15 = 0LL;
    if ( *(_DWORD *)(a1 + 48) != 2
      || ((v31 = *(PHYSICAL_ADDRESS *)(a1 + 16), IdealNode != 0x80000000)
        ? (PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                        (PHYSICAL_ADDRESS)v16,
                                        v31,
                                        0LL,
                                        v23,
                                        v18,
                                        IdealNode,
                                        Flags,
                                        0LL))
        : (PartitionNodePagesForMdl = MmAllocatePagesForMdlEx((PHYSICAL_ADDRESS)v16, v31, 0LL, v23, v18, Flags)),
          (v14 = (_RTL_BALANCED_NODE *)PartitionNodePagesForMdl) == 0LL
       || (v15 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(
                                         PartitionNodePagesForMdl,
                                         0,
                                         v18,
                                         0LL,
                                         0,
                                         0x40000010u)) == 0LL) )
    {
      CommonBufferEntry = -1073741670;
      goto LABEL_35;
    }
LABEL_21:
    PhysicalAddress = MmGetPhysicalAddress(v15);
    if ( v14 )
    {
      v33 = *(_QWORD *)(a1 + 40);
      LODWORD(v36) = 0;
      *((_QWORD *)&v36 + 1) = v14;
      CommonBufferEntry = guard_dispatch_icall_no_overrides(v33, 3LL, &v36);
      if ( CommonBufferEntry < 0 )
      {
        goto LABEL_35;
      }
      v27 = 1;
      PhysicalAddress.QuadPart = 0LL;
    }
    else
    {
      v27 = 0;
    }
    CommonBufferEntry = HalpAllocateCommonBufferEntry(v14, v15, 0LL, a1, ($424C8BBEF8F6C852886B4C6E806B5DB0)1, 0LL);
    *a8 = PhysicalAddress;
    *a9 = v15;
    if ( CommonBufferEntry >= 0 )
    {
      return (unsigned int)CommonBufferEntry;
    }
    if ( v27 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), 0LL, (unsigned __int64)(unsigned int)v35 >> 12);
    }
LABEL_35:
    HalpDmaDereferenceDomainObject((__int64 *)a1);
    if ( v15 )
    {
      if ( !v14 )
      {
        MmFreeContiguousMemory(v15);
        return (unsigned int)CommonBufferEntry;
      }
      MmUnmapLockedPages(v15, (PMDL)v14);
    }
    else if ( !v14 )
    {
      return (unsigned int)CommonBufferEntry;
    }
    MiFreePagesFromMdl((ULONG_PTR)v14, 0, 0, 0LL);
    ExFreePoolWithTag(v14, 0);
  }
  return (unsigned int)CommonBufferEntry;
}
