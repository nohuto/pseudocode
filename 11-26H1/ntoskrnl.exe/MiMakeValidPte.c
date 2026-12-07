/*
 * XREFs of MiMakeValidPte
 * Callers:
 *     MiAcquireScrubProtection
 *     MiAddFlushRangeToWindow
 *     MiAddPagesToEnclave
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiAssignNonPagedPoolPte
 *     MiBatchFlushCacheForAttributeChange
 *     MiBuildForkPageTable
 *     MiBuildReservationCluster
 *     MiCaptureSparsePages
 *     MiCopyMemoryPagefileData
 *     MiCopyPagesIntoEnclave
 *     MiCopyTopLevelMappings
 *     MiCreateHardwareEnclave
 *     MiDbgMapPhysicalAddress
 *     MiDecommitHardwareEnclavePages
 *     MiDemoteValidLargePageOneLevel
 *     MiEnableLargeSubsection
 *     MiFillGapPtes
 *     MiFillPageWithImageExtentContents
 *     MiFillPhysicalPages
 *     MiFillPhysicalPagesWithPtes
 *     MiFillSystemPtes
 *     MiFinishLastForkPageTable
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetUltraMapping
 *     MiInitializeDummyPages
 *     MiInitializeDynamicBitmap
 *     MiInitializeNewPfns
 *     MiInitializeSelfmap
 *     MiInitializeShadowPageTable
 *     MiInitializeSharedUserData
 *     MiInitializeSlowPte
 *     MiInitializeSystemPageTable
 *     MiInitializeTbFlush
 *     MiInsertLargeVadMapping
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiMakeLargePageTable
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeOutswappedPageResident
 *     MiMakePageAvoidRead
 *     MiMakeSystemCachePtesValid
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiMapMemoryDumpMdl
 *     MiMapPageFileHash
 *     MiMapSinglePage
 *     MiMapWithLargePages
 *     MiPfnRangeIsZero
 *     MiPrepareEnclaveMetadataPage
 *     MiPrivateFixup
 *     MiProtectAweValidPte
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectNonPagedPool
 *     MiProtectPagedPool
 *     MiProtectSharedUserPage
 *     MiRelocateImagePfn
 *     MiReplacePageOfProtoPool
 *     MiReplacePageTablePage
 *     MiResolveCachedPageHardFault
 *     MiResolveProtoCombine
 *     MiRevertValidPte
 *     MiScrubPage
 *     MiSetPageProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSetSystemCodeProtection
 *     MiUnlinkStandbyPfn
 *     MiUnmapMdlCommon
 *     MiUpdateForkMaps
 *     MiUpdateImagePfnImportRelocations
 *     MiUpdateLargePageSectionPfns
 *     MiValidateImagePfn
 *     MiValidateInPageEntries
 *     MiWriteAwePtes
 *     MiWriteAwePtesPrepare
 *     MiZeroAndConvertPage
 *     MiZeroPhysicalPage
 *     MmAllocateIndependentPagesEx
 *     MmAllocateNonCachedMemory
 *     MmInitializeImageViewExtensionCfg
 *     MmMapDriverTablePage
 *     MmMapProtectedKernelPage
 *     MmProtectMdlSystemAddress
 *     MxCopyPage
 *     MxMapVa
 * Callees:
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMakeValidPte(unsigned __int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rbx
  int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v13; // rdi
  int v14; // eax

  v5 = ((a2 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[a3 & 0x1F] & 0xFFF0000000000E7FuLL;
  if ( a1 < 0xFFFFF68000000000uLL || a1 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v6 = v5 | 0x121;
    v7 = a3 & 0x4000000;
    goto LABEL_3;
  }
  v6 = v5 | 0x21;
  if ( a1 >= 0xFFFFF6FB40000000uLL && a1 <= 0xFFFFF6FB7FFFFFFFuLL )
  {
    if ( a1 == 0xFFFFF6FB7DBEDF68uLL )
    {
      v6 = v5 | 0x8000000000000021uLL;
    }
    else if ( (a3 & 0x4000000) == 0 )
    {
      v6 = ((a2 & 0xFFFFFFFFFFLL) << 12) & 0x7FFFFFFFFFFFFFDELL | MmProtectToPteMask[a3 & 0x1F] & 0x7FF0000000000E5ELL | 0x21;
    }
    if ( (unsigned int)MiUserPdeOrAbove(a1) )
    {
      v6 |= 4uLL;
    }
  }
  v13 = (__int64)(a1 << 25) >> 16;
  v7 = a3 & 0x4000000;
  if ( (a3 & 0x4000000) != 0 && v13 >= 0xFFFFF68000000000uLL )
  {
    do
    {
      if ( v13 > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
      v13 = (__int64)(v13 << 25) >> 16;
    }
    while ( v13 >= 0xFFFFF68000000000uLL );
  }
  if ( v13 < 0x7FFFFFFF0000LL )
  {
    v6 |= 4uLL;
LABEL_21:
    v14 = HIBYTE(word_140E2DD04);
    goto LABEL_22;
  }
  if ( v13 < 0xFFFF800000000000uLL )
  {
    goto LABEL_21;
  }
  if ( v13 >= 0xFFFFF68000000000uLL && v13 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    goto LABEL_3;
  }
  if ( v13 >= qword_140E2E200 && v13 <= qword_140E2E210 )
  {
    goto LABEL_21;
  }
  v14 = (unsigned __int8)word_140E2DD04;
LABEL_22:
  if ( v14 )
  {
    v6 |= 0x100uLL;
  }
LABEL_3:
  if ( a3 < 0 && (a3 & 5) == 4 )
  {
    v6 |= 0x42uLL;
  }
  v8 = v6 & 0xFFFFFFFFFFFFFFFBuLL;
  if ( (a3 & 0x40000000) == 0 )
  {
    v8 = v6;
  }
  if ( (a3 & 0x20000000) != 0 )
  {
    v9 = ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v8 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL;
  }
  else
  {
    v9 = v8;
  }
  v10 = v9 & 0xFFFFFFFFFFFFFEFFuLL;
  if ( (a3 & 0x8000000) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 0x80;
  if ( !v7 )
  {
    v11 = v10;
  }
  return v11 & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
}
