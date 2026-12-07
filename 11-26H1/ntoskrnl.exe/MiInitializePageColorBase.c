/*
 * XREFs of MiInitializePageColorBase
 * Callers:
 *     MiAllocateDriverPage
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateTopLevelPage
 *     MiCombineIdenticalPages
 *     MiComputeCacheAttributeSpeeds
 *     MiCreateZeroThreadContext
 *     MiDefragmentSlabWorker
 *     MiDoneWithThisPageGetAnother
 *     MiGetClusterPage
 *     MiGetHardFaultPages
 *     MiGetLargePage
 *     MiGetLargePageDemoteAsNeeded
 *     MiGetPageForHeader
 *     MiGetPageForSystemCache
 *     MiGetSingleHugeRangeToZero
 *     MiGetUltraMdlContext
 *     MiHandlePartitionCachedFault
 *     MiHugePageOperation
 *     MiInitializeCacheFlushing
 *     MiInitializeColorBase
 *     MiInitializeForkMaps
 *     MiInitializeNewUltraHugeContext
 *     MiInitializeScrubPacket
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 *     MiMigratePfn
 *     MiPartitionTransferAllocateHugeRange
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPruneStandbyPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplenishCloneLeafPage
 *     MiReplenishUltraPageTables
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiSharePageAttach
 *     MiSoftFaultClusterTradeInitialize
 *     MiSwitchToTransition
 *     MiThreadWorker
 *     MmAllocateIndependentPagesEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmInitializeImageViewExtensionCfg
 *     MmInitializeProcessor
 *     MmRelocatePfnList
 * Callees:
 *     <none>
 */

unsigned int *__fastcall MiInitializePageColorBase(__int64 a1, char a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int IdealGlobalNode; // eax
  __int64 v8; // r11
  unsigned __int8 i; // r8
  unsigned int *result; // rax

  if ( a3 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    IdealGlobalNode = a3 - 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    if ( a1 && (*(_DWORD *)(a1 + 184) & 0xF) == 0 && CurrentThread->ApcStateIndex == 1 )
    {
      IdealGlobalNode = CurrentThread->ApcState.Process->IdealGlobalNode;
      CurrentPrcb = KeGetCurrentPrcb();
    }
    else
    {
      CurrentPrcb = (struct _KPRCB *)KiProcessorBlock[CurrentThread->IdealProcessor];
      IdealGlobalNode = CurrentPrcb->NodeColor;
    }
  }
  v8 = 56320LL * IdealGlobalNode + qword_140E38090;
  if ( (*(_DWORD *)(v8 + 14096) & 1) != 0 )
  {
    for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
    {
      if ( *(_BYTE *)(v8 + i + 14149) == 1 )
      {
        goto LABEL_8;
      }
    }
    for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
    {
      if ( *(_BYTE *)(v8 + i + 14149) == 2 )
      {
        goto LABEL_8;
      }
    }
  }
  i = 0;
LABEL_8:
  *(_DWORD *)(a4 + 8) = (i & 1 | (2 * (IdealGlobalNode & 0x3F | ((a2 & 3 | 4) << 7)))) << 8;
  if ( !a1 || (result = (unsigned int *)*(unsigned int *)(a1 + 184), ((unsigned __int8)result & 0xF) != 0) )
  {
    result = &CurrentPrcb->PageColor;
    *(_QWORD *)a4 = &CurrentPrcb->PageColor;
  }
  else
  {
    *(_QWORD *)a4 = a1;
  }
  return result;
}
