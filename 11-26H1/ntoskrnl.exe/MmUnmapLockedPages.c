/*
 * XREFs of MmUnmapLockedPages
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     BgpFwFreeMemory
 *     DifMmUnmapLockedPagesWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpFreePartitionMemory
 *     ExpProfileDelete
 *     HalFlushAdapterBuffersEx
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeMapRegisters
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HalPutScatterGatherList
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     IoFreeKsrPersistentMemory
 *     IoFreeMdl
 *     IopCleanupFileObjectIosbRange
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpWriteDumpFile
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     IoReserveKsrPersistentMemoryEx
 *     MiApplyImageHotPatch
 *     MiDeleteImageCreationMdls
 *     MiFreePagesFromMdl
 *     MiInitializeNewImageSectionProtos
 *     MiPersistMdl
 *     MiPfCompleteCoalescedIo
 *     MiReadPagefilePage
 *     MiReleaseImageSection
 *     MiStoreWriteModifiedPages
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockFlushMdl
 *     MiValidateInPagePrepare
 *     MiWaitForInPageComplete
 *     MiWriteComplete
 *     MiZeroPageFile
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MmUnlockPages
 *     NtStopProfile
 *     PipGetPersistentMemory
 *     PopFreeHiberContext
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     SmFpFree
 *     SmKmUnlockMdl
 *     SmRecordDecompressionFailureDumpPayload
 *     VfFillAllocatePagesForMdl
 *     ViFreeMapRegisterFile
 * Callees:
 *     MiClearMappingAndDereferenceIoSpace
 *     MiMappingHasIoTracker
 *     MiReleasePtes
 *     MiRemovePteTracker
 *     MiRetardMdl
 *     MiUnmapLockedPagesInUserSpace
 */

void __stdcall MmUnmapLockedPages(PVOID BaseAddress, PMDL MemoryDescriptorList)
{
  unsigned int v3; // eax
  __int64 ByteOffset; // r8
  char *StartVa; // r9
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  CSHORT MdlFlags; // cx

  v3 = 0;
  if ( (MemoryDescriptorList->MdlFlags & 0x200) != 0 )
  {
    v3 = MiRetardMdl((__int64)MemoryDescriptorList);
  }
  ByteOffset = MemoryDescriptorList->ByteOffset;
  StartVa = (char *)MemoryDescriptorList->StartVa;
  v7 = ((_WORD)ByteOffset + (_WORD)StartVa) & 0xFFF;
  v8 = (v7 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
  if ( (unsigned __int64)BaseAddress < 0x7FFFFFFF0000LL )
  {
    MiUnmapLockedPagesInUserSpace(
      (ULONG_PTR)BaseAddress,
      (v7 + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12,
      ByteOffset);
  }
  else
  {
    v9 = (unsigned __int64)BaseAddress - v3;
    MdlFlags = MemoryDescriptorList->MdlFlags;
    MemoryDescriptorList->MdlFlags = MdlFlags & 0xFFDE;
    if ( (MdlFlags & 4) != 0 )
    {
      MemoryDescriptorList->MappedSystemVa = &StartVa[ByteOffset];
    }
    if ( MiMappingHasIoTracker(v9) )
    {
      MiClearMappingAndDereferenceIoSpace(v9, v8);
    }
    if ( MmProtectFreedNonPagedPool )
    {
      ++v8;
    }
    if ( (dword_140FC020C & 1) != 0 )
    {
      MiRemovePteTracker((ULONG_PTR)MemoryDescriptorList, v9, v8);
    }
    MiReleasePtes((__int64)&qword_140E369E8, ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v8);
  }
}
