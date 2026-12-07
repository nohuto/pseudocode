/*
 * XREFs of MiMapPageInHyperSpaceWorker
 * Callers:
 *     MiAddPagesToEnclave
 *     MiApplyDebuggerPatches
 *     MiArePageContentsZero
 *     MiArePagefileContentsCorrupted
 *     MiBuildMappedCluster
 *     MiBuildMappedClusterComputeBounds
 *     MiBuildMappedClusterFillMdl
 *     MiClearContainingMapping
 *     MiComputeCacheAttributeSpeeds
 *     MiConfirmPageIsZero
 *     MiCopySinglePage
 *     MiCopyTopLevelMappings
 *     MiCopyToUserVa
 *     MiDemoteValidLargePageOneLevel
 *     MiFillPhysicalPages
 *     MiFillPhysicalPagesWithPtes
 *     MiFinishLastForkPageTable
 *     MiFlushCacheForAttributeChange
 *     MiFlushCacheMdl
 *     MiGetPage
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiInitializeDemandFillProtoContents
 *     MiInitializeImageHeaderPage
 *     MiInitializeImageProtos
 *     MiInitializeSelfmap
 *     MiInitializeSystemPageTable
 *     MiMakeOutswappedPageResident
 *     MiMakeProtoTransition
 *     MiMakeValidPteProtoDemandFill
 *     MiMirrorOmitPagesFromCopy
 *     MiMirrorReduceBlackWrites
 *     MiPersistMdl
 *     MiPurgeFileOnlyPfn
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplaceImportEntry
 *     MiReplaceTransitionPageFinish
 *     MiReplicatePteChangeToProcess
 *     MiRestoreTransitionPte
 *     MiRewriteTrimPteAsDemandZero
 *     MiStackTheftFreezeProcessors
 *     MiSwapNumaStandbyPage
 *     MiTradeIsolatedThreadStackPage
 *     MiWaitForInPageComplete
 *     MiWritePageFileHash
 *     MiWriteRepurposedTransitionPte
 *     MiZeroAndConvertPage
 *     MiZeroCfgSystemWideBitmapWorker
 *     MiZeroPhysicalPage
 *     MiZeroTrailingImageBytes
 *     MmOutSwapProcess
 *     MmStealTopLevelPage
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetUltraMapping
 *     MiUserPdeOrAbove
 */

unsigned __int64 __fastcall MiMapPageInHyperSpaceWorker(__int64 a1, unsigned __int8 *a2, int a3)
{
  int v4; // r8d
  char v5; // di
  unsigned __int8 *v6; // r14
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  struct _KPRCB *CurrentPrcb; // rax
  int v11; // r8d
  __int64 v12; // rbp
  __int64 v13; // rcx
  _QWORD *MmInternal; // rdi
  unsigned __int64 UltraMapping; // r8
  unsigned __int64 *v16; // rdx
  unsigned __int8 CurrentIrql; // di

  v4 = a3 & 0x20000000;
  v5 = 1;
  v6 = a2;
  if ( !v4 )
  {
    v5 = 4;
  }
  if ( (a3 & 0x40000000) != 0 )
  {
    v7 = a3 & 3;
    if ( v7 == 2 )
    {
LABEL_8:
      v5 |= 0x18u;
      goto LABEL_9;
    }
  }
  else
  {
    LODWORD(a2) = 0;
    v7 = (*(_DWORD *)(48 * a1 - 0x220000000000LL + 32) >> 22) & 3;
  }
  if ( v7 && v7 != 3 )
  {
    if ( v7 != 2 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v5 = 9;
  if ( !v4 )
  {
    v5 = 12;
  }
LABEL_9:
  v8 = ((a1 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v5 & 0x1F] & 0xFFF0000000000E7FuLL | 0x121;
  if ( (v5 & 5) == 4 )
  {
    v8 = ((a1 & 0xFFFFFFFFFFLL) << 12) | MmProtectToPteMask[v5 & 0x1F] & 0xFFF0000000000E7FuLL | 0x163;
  }
  v9 = (((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8) ^ (v8 ^ ((unsigned __int64)(unsigned __int8)word_140E2DD04 << 8)) & 0xFFFFFFFFFFFFFEFFuLL) & 0xF0FFFFFFFFFFFFFFuLL | 0xA00000000000000LL;
  if ( v6 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    *v6 = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v11 = a3 & 0x10000000;
  v12 = 16LL;
  v13 = 9LL;
  if ( (a3 & 0x10000000) == 0 )
  {
    v12 = 1LL;
  }
  MmInternal = CurrentPrcb->MmInternal;
  if ( !v11 )
  {
    v13 = 13LL;
  }
  UltraMapping = MiGetUltraMapping((__int64)&MmInternal[v13], 3 - (unsigned int)(v11 != 0), v12, 4);
  v16 = (unsigned __int64 *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  *MmInternal = v16;
  do
  {
    *v16++ = v9;
    v9 = (v9 + 4096) ^ ((v9 + 4096) ^ v9) & 0xFFF0000000000FFFuLL;
    --v12;
  }
  while ( v12 );
  return UltraMapping;
}
