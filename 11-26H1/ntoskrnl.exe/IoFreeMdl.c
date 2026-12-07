/*
 * XREFs of IoFreeMdl
 * Callers:
 *     ?Read@NT_DISK@@UEAAJ_KKPEAE@Z
 *     ?Write@NT_DISK@@UEAAJ_KKPEAE@Z
 *     AlpcpFreeCompletionList
 *     AlpcpInitializeCompletionList
 *     CcCopyBytesToUserBuffer
 *     CcLockSystemCacheBuffer
 *     CcMapAndCopyInToCache
 *     CcMdlRead
 *     CcMdlReadComplete2
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcPrepareMdlWrite
 *     CcZeroDataInCache
 *     DifIoFreeMdlWrapper
 *     FsRtlpFreeMdlChain
 *     HalBuildMdlFromScatterGatherListV2
 *     HalBuildMdlFromScatterGatherListV3
 *     HalFlushAdapterBuffersEx
 *     HalMapTransferEx
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaFreeChildAdapter
 *     HalPutScatterGatherList
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     HvlpDynamicUpdateMicrocode
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopCleanupFileObjectIosbRange
 *     IopCompleteIrpInFileObjectList
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopExceptionCleanupEx
 *     IopfCompleteRequest
 *     IopLiveDumpFreeMappingResources
 *     IopMcReleaseMdl
 *     IopSetFileObjectIosbRange
 *     IopUnlockAndFreeMdl
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiApplyImageHotPatch
 *     MiDeleteImageCreationMdls
 *     MiLockAndMapEntireDriver
 *     MiMapHotPatchImageInSystemSpace
 *     MiPrepareImagePagesForHotPatch
 *     MiReleaseHotPatchResources
 *     MiReleaseImageSection
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MiZeroPageWrite
 *     NtFreeUserPhysicalPages
 *     NtPssCaptureVaSpaceBulk
 *     PnprFreeMappingReserve
 *     PopReadPagesFromHiberFile
 *     PsDispatchIumService
 *     sub_140A225A8
 *     sub_140A25494
 *     ViAllocateMapRegisterFile
 *     ViFreeMapRegisterFile
 *     WbMakeUserDataPagesKernelWritable
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IovAiRemoveObject
 *     MmUnmapLockedPages
 *     RtlpInterlockedPushEntrySList
 *     ViPtLogPoolTraceWrapper
 */

void __stdcall IoFreeMdl(PMDL Mdl)
{
  __int64 v2; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *P; // rcx
  __int64 v5; // rcx

  if ( Mdl && KernelVerifier == 1 )
  {
    if ( (VfOptionFlags & 0x1000) != 0 )
    {
      if ( DifpPoolTagsSize && (v5 = 0LL, (unsigned int)DifpPoolTagsSize <= 0xA) )
      {
        while ( (unsigned int)v5 < DifpPoolTagsSize )
        {
          if ( *((_DWORD *)&DifpPoolTags + v5) == 543974477 )
          {
            goto LABEL_16;
          }
          v5 = (unsigned int)(v5 + 1);
        }
      }
      else
      {
LABEL_16:
        ViPtLogPoolTraceWrapper((__int64)Mdl, 543974477, Mdl->Size, 3);
      }
    }
    if ( (VfRuleClasses & 0x20000000000000LL) != 0 )
    {
      IovAiRemoveObject((__int64)Mdl);
    }
  }
  if ( (Mdl->MdlFlags & 0x20) != 0 )
  {
    MmUnmapLockedPages(Mdl->MappedSystemVa, Mdl);
  }
  if ( (Mdl->MdlFlags & 8) != 0 )
  {
    v2 = *((unsigned __int16 *)&Mdl->MdlFlags + 1);
    if ( (unsigned int)v2 >= (unsigned int)KeNumberProcessors_0
      || (_mm_lfence(), (CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[v2]) == 0LL) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
    }
    P = CurrentPrcb->PPLookasideList[3].P;
    ++P->TotalFrees;
    if ( LOWORD(P->ListHead.Alignment) < P->Depth
      || (++P->FreeMisses,
          P = CurrentPrcb->PPLookasideList[3].L,
          ++P->TotalFrees,
          LOWORD(P->ListHead.Alignment) < P->Depth) )
    {
      RtlpInterlockedPushEntrySList(&P->ListHead, (PSLIST_ENTRY)Mdl);
    }
    else
    {
      ++P->FreeMisses;
      guard_dispatch_icall_no_overrides((__int64)Mdl);
    }
  }
  else
  {
    ExFreePoolWithTag(Mdl, 0);
  }
}
