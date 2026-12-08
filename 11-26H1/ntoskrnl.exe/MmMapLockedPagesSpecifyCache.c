/*
 * XREFs of MmMapLockedPagesSpecifyCache
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?StDmPageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     AlpcpInitializeCompletionList
 *     BgpFwAllocateMemory
 *     CcCompleteAsyncRead
 *     CcLockSystemCacheBuffer
 *     DifMmMapLockedPagesSpecifyCacheWrapper
 *     DifMmMapLockedPagesWrapper
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocateTraceBuffer
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     FsRtlCancelNotify
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     HalCreateCommonBufferFromMdl
 *     HalCreateCommonBufferFromMdlDmarThin
 *     HalCreateCommonBufferFromMdlDmaThin
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFlushBuffer
 *     HalpDmaSyncMapBuffers
 *     IopAllocateAndLockMdl
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopSetFileObjectIosbRange
 *     IoReserveKsrPersistentMemoryEx
 *     KeFlushIoBuffers
 *     KiComputeNumaCosts
 *     KiOpPatchCode
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVmReadBytes
 *     MiCreateMdl
 *     MiGetWorkingSetInfo
 *     MiInitializeImageProtos
 *     MiLockPatchIatForDV
 *     MiPersistMdl
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryPtePrepare
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiStoreWriteModifiedPages
 *     MiTransferMemoryPagefileData
 *     MiValidateEntireInPage
 *     MmMapLockedPages
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     PipGetPersistentMemory
 *     PopAllocatePages
 *     PpmHeteroInitializeIntelWpsSupport
 *     PsDispatchIumService
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePhysicalPages
 *     ResFwGetContext
 *     SmFpAllocate
 *     SmKmStoreHelperCommandProcess
 *     SmMapPage
 *     SmRecordDecompressionFailureDumpPayload
 *     VfFillAllocatePagesForMdl
 *     ViAllocateMapRegisterFile
 *     ViGetMdlBufferSa
 *     ViMapDoubleBuffer
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     MiFillSystemPtes
 *     MiInsertPteTracker
 *     MiIssueNoPtesBugcheck
 *     MiMapLockedPagesInUserSpace
 *     MiMappingHasIoReferences
 *     MiProtectionToCacheAttribute
 *     MiReleasePtes
 *     MiReservePtes
 *     RtlRaiseStatus
 */

PVOID __stdcall MmMapLockedPagesSpecifyCache(
        PMDL MemoryDescriptorList,
        KPROCESSOR_MODE AccessMode,
        MEMORY_CACHING_TYPE CacheType,
        PVOID RequestedAddress,
        ULONG BugCheckOnFailure,
        ULONG Priority)
{
  int v7; // r12d
  char *v8; // rcx
  signed int v9; // esi
  unsigned __int64 v10; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rax
  _QWORD *v13; // rbp
  unsigned int v14; // ecx
  void *v15; // r14
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  CSHORT MdlFlags; // cx
  char v20; // di
  int v21; // edi
  CSHORT v22; // ax
  unsigned __int64 v24; // r9
  NTSTATUS locked; // eax
  char v26; // al
  int v27; // [rsp+30h] [rbp-48h]
  void *v28; // [rsp+80h] [rbp+8h] BYREF
  int v29; // [rsp+90h] [rbp+18h] BYREF

  v29 = 0;
  v28 = 0LL;
  if ( CacheType == MmHardwareCoherentCached )
  {
    goto LABEL_2;
  }
  if ( CacheType )
  {
    if ( CacheType == MmCached )
    {
LABEL_2:
      v7 = 1;
      goto LABEL_3;
    }
    if ( CacheType == MmWriteCombined )
    {
      goto LABEL_39;
    }
    if ( CacheType != MmNonCachedUnordered )
    {
      if ( CacheType != MmUSWCCached )
      {
        return 0LL;
      }
LABEL_39:
      v7 = 2;
      goto LABEL_3;
    }
  }
  v7 = 0;
LABEL_3:
  v8 = (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  if ( AccessMode )
  {
    locked = MiMapLockedPagesInUserSpace(
               &v28,
               MemoryDescriptorList,
               (__int16)v8,
               CacheType,
               (unsigned __int64)RequestedAddress,
               Priority,
               v27);
    if ( locked < 0 )
    {
      RtlRaiseStatus(locked);
    }
    return v28;
  }
  v9 = Priority;
  if ( (Priority & 0x20000000) == 0 )
  {
    v10 = (((unsigned __int16)v8 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
    if ( (Priority & 0x20) == 0 )
    {
      v24 = 512LL;
      if ( (Priority & 0x3FFFFFFF) != 0x10 )
      {
        v24 = 2048LL;
      }
      if ( (qword_140E2DDF0 - qword_140E37DC8) << 21 < (unsigned __int64)(0x4000000
                                                                        / ((unsigned int)((Priority & 0x3FFFFFFF) == 16)
                                                                         + 1))
        && (v24 >= qword_140E36A40 || v10 >= qword_140E36A40 - v24)
        && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) == 0
        && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        _InterlockedIncrement(&dword_140E36A18);
        return 0LL;
      }
    }
    if ( MmProtectFreedNonPagedPool )
    {
      v11 = v10 + 1;
    }
    else
    {
      v11 = (((unsigned __int16)v8 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12;
    }
    v12 = MiReservePtes((__int64)&qword_140E369E8, v11);
    v13 = (_QWORD *)v12;
    if ( !v12 )
    {
      if ( (MemoryDescriptorList->MdlFlags & 0x2000) != 0 || !BugCheckOnFailure )
      {
        return 0LL;
      }
      goto LABEL_45;
    }
    v14 = ((v9 >> 31) & 0xFFFFFFFD) + 4;
    v15 = (void *)(MemoryDescriptorList->ByteOffset + (v12 << 25 >> 16));
    v16 = 0x40000000;
    if ( (MiFlags & 0x20000) == 0 )
    {
      v16 = v9;
    }
    v17 = v14 | 2;
    if ( (v16 & 0x40000000) != 0 )
    {
      v17 = v14;
    }
    if ( v7 )
    {
      if ( v7 == 2 )
      {
        v17 |= 0x18u;
      }
    }
    else
    {
      v17 |= 8u;
    }
    v18 = MiFillSystemPtes(v13, v10, (__int64)&MemoryDescriptorList[1], v17, 0, &v29);
    MdlFlags = MemoryDescriptorList->MdlFlags;
    if ( v18 >= 0 )
    {
      v20 = v29;
      MemoryDescriptorList->MappedSystemVa = v15;
      MemoryDescriptorList->MdlFlags = MdlFlags | 1;
      v21 = v20 & 1;
      if ( v21 )
      {
        MiMappingHasIoReferences((unsigned __int64)v15);
      }
      if ( (dword_140FC020C & 1) != 0 )
      {
        if ( MmProtectFreedNonPagedPool )
        {
          LOBYTE(v21) = v21 | 2;
        }
        v26 = MiProtectionToCacheAttribute(v17);
        MiInsertPteTracker((__int64)MemoryDescriptorList, 0, v21, v26);
      }
      v22 = MemoryDescriptorList->MdlFlags;
      if ( (v22 & 0x10) != 0 )
      {
        MemoryDescriptorList->MdlFlags = v22 | 0x20;
      }
      return v15;
    }
    if ( (MdlFlags & 0x2000) == 0 && BugCheckOnFailure )
    {
LABEL_45:
      MiIssueNoPtesBugcheck((unsigned int)v10);
    }
    MiReleasePtes((__int64)&qword_140E369E8, (unsigned __int64)v13, v11);
  }
  return 0LL;
}
