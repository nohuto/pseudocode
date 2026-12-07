/*
 * XREFs of MmAllocatePartitionNodePagesForMdlEx
 * Callers:
 *     DifMmAllocateNodePagesForMdlExWrapper
 *     EtwpAllocatePartitionMemory
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HvlpDepositPages
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     KiComputeNumaCosts
 *     MiMeasureDemandCoalesceTimeBounds
 *     MmAllocateNodePagesForMdlEx
 *     MmAllocatePagesForMdlEx
 * Callees:
 *     MiAllocatePagesForMdl
 *     MiPartitionObjectToPartition
 *     MiTranslateCacheType
 *     PsDereferencePartition
 */

PMDL MmAllocatePartitionNodePagesForMdlEx(
        PHYSICAL_ADDRESS LowAddress,
        PHYSICAL_ADDRESS HighAddress,
        PHYSICAL_ADDRESS SkipBytes,
        SIZE_T TotalBytes,
        MEMORY_CACHING_TYPE CacheType,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        ULONG Flags,
        PVOID PartitionObject)
{
  ULONG v12; // ebp
  __int64 v13; // r8
  int v14; // r13d
  ULONG_PTR *v15; // rax
  ULONG_PTR *v16; // r14
  struct _MDL *PagesForMdl; // rbx
  char v19[88]; // [rsp+50h] [rbp-58h] BYREF

  v19[0] = 0;
  if ( IdealNode >= (unsigned __int16)KeNumberNodes )
  {
    return 0LL;
  }
  v12 = Flags;
  v14 = MiTranslateCacheType(CacheType);
  if ( (Flags & 0xFFFFF000) != 0 )
  {
    return 0LL;
  }
  if ( (Flags & 0x800) != 0 )
  {
    if ( (Flags & 0x726) != 0 || KeGetCurrentIrql() || (Flags & 1) == 0 )
    {
      return 0LL;
    }
    v12 = Flags & 0xFFFFFFA7 | 8;
  }
  if ( (v12 & 0x60) != 0x20 )
  {
    goto LABEL_5;
  }
  if ( SkipBytes.QuadPart )
  {
    if ( ((v13 - 1) & SkipBytes.QuadPart) == 0 && SkipBytes.QuadPart >= 4096 )
    {
      v12 |= 0x10u;
      if ( !(TotalBytes % SkipBytes.LowPart) )
      {
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  v12 |= 0x14u;
LABEL_5:
  if ( (v12 & 0x100) != 0 && ((v12 & 4) != 0 || KeGetCurrentIrql()) )
  {
    return 0LL;
  }
  v15 = MiPartitionObjectToPartition((ULONG_PTR **)PartitionObject, 0, v19);
  v16 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  PagesForMdl = (struct _MDL *)MiAllocatePagesForMdl(
                                 (__int64)v15,
                                 LowAddress.QuadPart,
                                 HighAddress.QuadPart,
                                 SkipBytes.QuadPart,
                                 TotalBytes,
                                 v14,
                                 IdealNode,
                                 v12,
                                 KeGetCurrentThread()->ApcState.Process,
                                 0LL);
  if ( v19[0] )
  {
    PsDereferencePartition(v16[32], 1867541837LL);
  }
  return PagesForMdl;
}
