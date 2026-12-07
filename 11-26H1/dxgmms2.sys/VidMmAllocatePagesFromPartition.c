/*
 * XREFs of ?VidMmAllocatePagesFromPartition@@YAJPEAUVIDMM_PARTITION@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_GLOBAL_ALLOC@@_KW4_MEMORY_CACHING_TYPE@@W4VIDMM_PARTITION_ALLOCATE_FLAGS@@PEAPEAU_MDL@@@Z
 * Callers:
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?VidMmValidateLockedPages@@YAJPEAVVIDMM_LOCKED_PAGE_HISTORY@@T_LARGE_INTEGER@@PEBU_MDL@@_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VidMmAllocatePagesFromPartition(
        __int64 a1,
        __int64 a2,
        const struct VIDMM_GLOBAL_ALLOC *a3,
        SIZE_T a4,
        MEMORY_CACHING_TYPE CacheType,
        char a6,
        PMDL *a7)
{
  ULONG Flags; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  PMDL PartitionNodePagesForMdl; // rbx
  __int64 v14; // r9
  PMDL v15; // rax
  unsigned int v16; // edi
  PVOID MappedSystemVa; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  PVOID PartitionObject; // [rsp+38h] [rbp-40h]

  *a7 = 0LL;
  Flags = (a6 & 1) + 36;
  IsEnabledDeviceUsageNoInline = Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline();
  PartitionObject = *(PVOID *)(a1 + 88);
  if ( IsEnabledDeviceUsageNoInline )
  {
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 (PHYSICAL_ADDRESS)0x10000LL,
                                 a4,
                                 CacheType,
                                 0,
                                 Flags | 0x40,
                                 PartitionObject);
    if ( PartitionNodePagesForMdl )
    {
      goto LABEL_7;
    }
    v15 = MmAllocatePartitionNodePagesForMdlEx(
            0LL,
            (PHYSICAL_ADDRESS)-1LL,
            (PHYSICAL_ADDRESS)0x10000LL,
            a4,
            CacheType,
            0,
            Flags,
            *(PVOID *)(a1 + 88));
  }
  else
  {
    v15 = MmAllocatePartitionNodePagesForMdlEx(
            0LL,
            (PHYSICAL_ADDRESS)-1LL,
            (PHYSICAL_ADDRESS)0x10000LL,
            a4,
            CacheType,
            0,
            Flags,
            PartitionObject);
  }
  PartitionNodePagesForMdl = v15;
  if ( !v15 )
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 849;
    return (unsigned int)-1073741801;
  }
LABEL_7:
  if ( (int)VidMmValidateLockedPages(
              (struct VIDMM_LOCKED_PAGE_HISTORY *)(a2 + 45272),
              *(union _LARGE_INTEGER *)(*(_QWORD *)(a2 + 24) + 2512LL),
              PartitionNodePagesForMdl,
              v14,
              a3) < 0 )
  {
    v16 = -1071775487;
    goto LABEL_14;
  }
  if ( (PartitionNodePagesForMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = PartitionNodePagesForMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmCached, 0LL, 0, 0x40000010u);
  }
  if ( !MappedSystemVa )
  {
    WdLogSingleEntry1(1LL, (__int64)a3);
    WdLogGlobalForLineNumber = 891;
    DxgkLogInternalTriageEvent(
      v18,
      0x40000LL,
      v19,
      (__int64)L"Failed to get system address for partition MDL. GlobalAlloc=%I64X",
      (__int64)a3,
      0LL,
      0LL,
      0LL);
    v16 = -1073741801;
LABEL_14:
    if ( PartitionNodePagesForMdl )
    {
      MmFreePagesFromMdl(PartitionNodePagesForMdl);
      ExFreePoolWithTag(PartitionNodePagesForMdl, 0);
    }
    return v16;
  }
  *a7 = PartitionNodePagesForMdl;
  return 0LL;
}
