/*
 * XREFs of HalpDmaAllocateEmergencyResources
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     MmAllocateMappingAddress
 *     MmFreeMappingAddress
 */

__int64 __fastcall HalpDmaAllocateEmergencyResources(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  PMDL v5; // rdx
  PMDL v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  MemoryDescriptorList = (PMDL)HalpMmAllocCtxAlloc(a1, 56LL);
  if ( !MemoryDescriptorList )
  {
    return 3221225626LL;
  }
  v3 = HalpMmAllocCtxAlloc(v1, 56LL);
  Mdl = (PMDL)v3;
  if ( !v3 )
  {
    v5 = MemoryDescriptorList;
LABEL_5:
    HalpMmAllocCtxFree(v4, (__int64)v5);
    return 3221225626LL;
  }
  v6 = MemoryDescriptorList;
  *(_DWORD *)&MemoryDescriptorList->Size = 56;
  v6->Next = 0LL;
  v6->StartVa = 0LL;
  *(_QWORD *)&v6->ByteCount = 4096LL;
  *(_DWORD *)(v3 + 8) = 56;
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 40) = 4096LL;
  v6->MdlFlags |= 2u;
  *(_WORD *)(v3 + 10) |= 2u;
  qword_140E3EEB0 = MmAllocateMappingAddress(0x1000uLL, 'DlaH');
  if ( !qword_140E3EEB0 )
  {
    HalpMmAllocCtxFree(v7, (__int64)MemoryDescriptorList);
    v5 = Mdl;
    goto LABEL_5;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 'DlaH');
  if ( !MappingAddress )
  {
    HalpMmAllocCtxFree(v8, (__int64)MemoryDescriptorList);
    HalpMmAllocCtxFree(v9, (__int64)Mdl);
    MmFreeMappingAddress(qword_140E3EEB0, 'DlaH');
    return 3221225626LL;
  }
  qword_140E3EEF8 = 0LL;
  return 0LL;
}
