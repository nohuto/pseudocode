/*
 * XREFs of MiGetProcessorFlushList
 * Callers:
 *     MiAcquirePrcbAgeTrimLists
 *     MiAddVaToProtectFlushList
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildPhysicalPageFreeChain
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConfirmFaultClusterDescriptor
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiDecommitAddTbFlushEntries
 *     MiDecommitHandleValidPte
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPages
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteSystemPageTable
 *     MiDeleteVa
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiEmptyPte
 *     MiFastTrimWorkingSet
 *     MiFillSystemPtes
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiFreeBootDriverPages
 *     MiGetAweFlushList
 *     MiHandleForkValidPrivatePte
 *     MiInitializeSystemPageTable
 *     MiLockCode
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweValidPte
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPagedPool
 *     MiProtectValidPte
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecutePte
 *     MiScrubLargeMappedPage
 *     MiSectionProtectTrimValidPtes
 *     MiSectionProtectValidPte
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePageGetFlushList
 *     MiShareValidPage
 *     MiTransformValidPteUsingAccessedBit
 *     MiTrimPoisonedPage
 *     MiTrimPte
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewGetFlushList
 *     MiTrimViewLeafPte
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 * Callees:
 *     <none>
 */

__int64 *MiGetProcessorFlushList()
{
  struct _KPRCB *CurrentPrcb; // r8
  __int64 *MmInternal; // rax
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 *v4; // r8

  CurrentPrcb = KeGetCurrentPrcb();
  MmInternal = (__int64 *)CurrentPrcb->MmInternal;
  if ( !MmInternal )
  {
    dword_141033C94 = 512;
    MmInternal = MxTempPrcb;
    dword_141030E18 = 1;
  }
  v2 = *((unsigned int *)MmInternal + 85);
  if ( (_DWORD)v2 == *((_DWORD *)MmInternal + 86) )
  {
    KeBugCheckEx(0x1Au, 0x440uLL, (ULONG_PTR)CurrentPrcb, (unsigned int)v2, 0LL);
  }
  v3 = 2575 * v2;
  MmInternal[v3 + 3070] = (__int64)KeGetCurrentThread();
  v4 = &MmInternal[2575 * v2];
  ++*((_DWORD *)MmInternal + 85);
  *((_OWORD *)v4 + 248) = 0LL;
  *((_OWORD *)v4 + 249) = 0LL;
  v4[500] = 0LL;
  HIDWORD(MmInternal[v3 + 497]) = 512;
  *(_OWORD *)&MmInternal[v3 + 1013] = 0LL;
  *(_OWORD *)&MmInternal[v3 + 1015] = 0LL;
  MmInternal[v3 + 1017] = 0LL;
  HIDWORD(MmInternal[v3 + 1014]) = 512;
  return v4 + 496;
}
