/*
 * XREFs of HalpAllocateDomainCommonBufferInternal
 * Callers:
 *     HalAllocateCommonBufferExV3
 *     HalAllocateCommonBufferWithBounds
 *     HalAllocateDomainCommonBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CvmDebugLog
 *     ExFreePoolWithTag
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiFreePagesFromMdl
 *     MmAllocateContiguousMemoryEx
 *     MmAllocatePagesForMdlEx
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateDomainCommonBufferInternal(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        _QWORD *a8,
        _RTL_BALANCED_NODE **a9)
{
  _RTL_BALANCED_NODE *v10; // r12
  int v13; // eax
  ULONG Flags; // r8d
  int CommonBufferEntry; // esi
  __int64 v16; // rax
  _RTL_BALANCED_NODE *v17; // r14
  PHYSICAL_ADDRESS v18; // rdi
  PHYSICAL_ADDRESS v19; // rbx
  MEMORY_CACHING_TYPE v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // r11d
  unsigned int v23; // ecx
  unsigned int v24; // r11d
  __int64 v25; // r9
  ULONG v26; // r10d
  int v27; // ecx
  int v28; // ecx
  unsigned __int64 v29; // r13
  int v30; // eax
  void *v31; // rax
  PHYSICAL_ADDRESS v32; // rdx
  struct _MDL *PagesForMdl; // rax
  char v34; // si
  _RTL_BALANCED_NODE *v35; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  char v37; // di
  char v38; // bl
  char v40; // [rsp+50h] [rbp-61h]
  MEMORY_CACHING_TYPE v41; // [rsp+54h] [rbp-5Dh]
  PVOID BaseAddress; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int64 QuadPart; // [rsp+60h] [rbp-51h]
  ULONG_PTR NumberOfBytes; // [rsp+68h] [rbp-49h] BYREF
  _RTL_BALANCED_NODE *v45; // [rsp+70h] [rbp-41h]
  __int128 v46; // [rsp+78h] [rbp-39h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp-29h]
  __int64 v48; // [rsp+90h] [rbp-21h] BYREF
  SIZE_T TotalBytes; // [rsp+98h] [rbp-19h]
  PHYSICAL_ADDRESS v50; // [rsp+A0h] [rbp-11h]
  PHYSICAL_ADDRESS v51; // [rsp+A8h] [rbp-9h]
  ULONG v53; // [rsp+118h] [rbp+67h]

  LODWORD(v47) = 0;
  v50.QuadPart = 0LL;
  v10 = 0LL;
  v51.QuadPart = 0LL;
  v48 = 0LL;
  BaseAddress = 0LL;
  QuadPart = 0LL;
  v46 = 0LL;
  v13 = HalpDmaReferenceDomainObject(a1);
  Flags = 0;
  CommonBufferEntry = v13;
  if ( v13 < 0 )
  {
    return (unsigned int)CommonBufferEntry;
  }
  v16 = *(_QWORD *)(a1 + 56);
  v17 = 0LL;
  if ( v16 )
  {
    *(_BYTE *)(v16 + 524) = 1;
  }
  v18.QuadPart = 0LL;
  if ( a2 )
  {
    v18 = *a2;
  }
  v19 = *(PHYSICAL_ADDRESS *)(a1 + 16);
  if ( a3 && v19.QuadPart > (unsigned __int64)a3->QuadPart )
  {
    v19 = *a3;
  }
  v20 = *(_BYTE *)(a1 + 32) != 0;
  v41 = v20;
  if ( a6 )
  {
    v20 = *a6;
    v41 = *a6;
    if ( *a6 > (unsigned int)MmCached )
    {
      CommonBufferEntry = -1073741811;
      goto LABEL_60;
    }
  }
  v45 = 0LL;
  v21 = (a4 + 4095) & 0xFFFFF000;
  v40 = 0;
  if ( (a5 & 1) != 0 )
  {
    v22 = v21 + 0x1FFFFF;
    v23 = 1;
    v24 = v22 & 0xFFE00000;
    TotalBytes = v24;
    do
    {
      if ( 1LL << v23 >= (unsigned __int64)v24 )
      {
        break;
      }
      ++v23;
    }
    while ( v23 < 0x3F );
    v25 = 1LL << v23;
    v26 = 101;
  }
  else
  {
    v25 = *(_QWORD *)(a1 + 24);
    v24 = (a4 + 4095) & 0xFFFFF000;
    TotalBytes = v21;
    v26 = 21;
  }
  v27 = *(_DWORD *)(a1 + 48);
  v53 = v26;
  if ( v27 == 2 )
  {
    Flags = 1;
  }
  else if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 != 1 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      v40 = 1;
    }
  }
  v29 = v24;
  NumberOfBytes = v24;
  if ( MmAllocateContiguousMemoryEx(
         &NumberOfBytes,
         v18,
         v19,
         (PHYSICAL_ADDRESS)v25,
         IdealNode,
         v20 != MmNonCached ? 4 : 516,
         0LL,
         'DlaH',
         Flags,
         &BaseAddress) >= 0 )
  {
    if ( HalpDmaCvmConfiguration && NumberOfBytes == v29 )
    {
      v45 = (_RTL_BALANCED_NODE *)BaseAddress;
      HalpDmaCvmMakeContiguousVirtualBufferShared((unsigned __int64)BaseAddress, (unsigned int)v29, &BaseAddress, &v48);
      v10 = (_RTL_BALANCED_NODE *)BaseAddress;
      CommonBufferEntry = v30;
      CvmDebugLog(
        (__int64)"Marking common buffer as shared: VirtualAddr=%p Length=0x%08X NewVirtualAddress=%p PhysicalAddress=%p\n",
        (__int64)v45,
        NumberOfBytes);
      if ( CommonBufferEntry < 0 )
      {
        MmFreeContiguousMemory(v31);
        goto LABEL_60;
      }
      v20 = v41;
    }
    else
    {
      v10 = (_RTL_BALANCED_NODE *)BaseAddress;
    }
    if ( NumberOfBytes == v29 )
    {
      v34 = 0;
      goto LABEL_42;
    }
    MmFreeContiguousMemory(v10);
  }
  v10 = 0LL;
  if ( *(_DWORD *)(a1 + 48) != 2 )
  {
LABEL_59:
    CommonBufferEntry = -1073741670;
    goto LABEL_60;
  }
  v26 = v53 & 0xFFFFFFEF;
LABEL_36:
  v29 = (unsigned int)TotalBytes;
  v32 = *(PHYSICAL_ADDRESS *)(a1 + 16);
  if ( IdealNode == 0x80000000 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(v18, v32, 0LL, (unsigned int)TotalBytes, v20, v26);
  }
  else
  {
    PagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                    v18,
                    v32,
                    0LL,
                    (unsigned int)TotalBytes,
                    v20,
                    IdealNode,
                    v26,
                    0LL);
  }
  v17 = (_RTL_BALANCED_NODE *)PagesForMdl;
  if ( !PagesForMdl )
  {
    goto LABEL_59;
  }
  v35 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, v20, 0LL, 0, 0x40000010u);
  v34 = 1;
  v10 = v35;
LABEL_42:
  if ( !v10 )
  {
    goto LABEL_59;
  }
  PhysicalAddress = MmGetPhysicalAddress(v10);
  QuadPart = PhysicalAddress.QuadPart;
  if ( v17 )
  {
    LODWORD(v46) = 0;
    *((_QWORD *)&v46 + 1) = v17;
  }
  else
  {
    LODWORD(v46) = 1;
    *((PHYSICAL_ADDRESS *)&v46 + 1) = PhysicalAddress;
    v47 = v29;
  }
  if ( v34 )
  {
    v51 = v18;
    v50 = v19;
    CommonBufferEntry = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), 3LL, &v46);
    if ( CommonBufferEntry >= 0 )
    {
      v37 = 0;
      v38 = 1;
LABEL_53:
      CommonBufferEntry = HalpAllocateCommonBufferEntry(
                            v17,
                            v10,
                            QuadPart,
                            a1,
                            ($424C8BBEF8F6C852886B4C6E806B5DB0)1,
                            v45);
      if ( CommonBufferEntry >= 0 )
      {
        *a8 = QuadPart;
        *a9 = v10;
        return (unsigned int)CommonBufferEntry;
      }
      if ( v37 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), &v46);
      }
      else if ( v38 )
      {
        guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), QuadPart, v29 >> 12);
      }
    }
  }
  else
  {
    v38 = 0;
    if ( !v40 )
    {
      v37 = 0;
      goto LABEL_53;
    }
    CommonBufferEntry = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), 3LL, &v46);
    if ( CommonBufferEntry >= 0 )
    {
      v37 = 1;
      goto LABEL_53;
    }
  }
LABEL_60:
  HalpDmaDereferenceDomainObject((__int64 *)a1);
  if ( v10 )
  {
    if ( v17 )
    {
      MmUnmapLockedPages(v10, (PMDL)v17);
LABEL_65:
      MiFreePagesFromMdl((ULONG_PTR)v17, 0, 0, 0LL);
      ExFreePoolWithTag(v17, 0);
      return (unsigned int)CommonBufferEntry;
    }
    MmFreeContiguousMemory(v10);
  }
  else if ( v17 )
  {
    goto LABEL_65;
  }
  return (unsigned int)CommonBufferEntry;
}
