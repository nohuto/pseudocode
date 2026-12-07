/*
 * XREFs of MiUnmapPageInHyperSpaceWorker
 * Callers:
 *     MiApplyDebuggerPatches
 *     MiArePageContentsZero
 *     MiBuildMappedClusterComputeBounds
 *     MiBuildMappedClusterFillMdl
 *     MiComputeCacheAttributeSpeeds
 *     MiDemoteValidLargePageOneLevel
 *     MiFillPhysicalPagesWithPtes
 *     MiFlushCacheMdl
 *     MiInitializeImageHeaderPage
 *     MiInitializeSelfmap
 *     MiMakeOutswappedPageResident
 *     MiMirrorOmitPagesFromCopy
 *     MiMirrorReduceBlackWrites
 *     MiPersistMdl
 *     MiPurgeFileOnlyPfn
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplaceImportEntry
 *     MiReplicatePteChangeToProcess
 *     MiStackTheftFreezeProcessors
 *     MiTradeIsolatedThreadStackPage
 *     MiWaitForInPageComplete
 *     MiZeroTrailingImageBytes
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnmapPageInHyperSpaceWorker(__int64 a1, unsigned __int8 a2, int a3)
{
  unsigned __int64 v3; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  v3 = a2;
  v4 = (_QWORD *)((((a1 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  result = 16LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  if ( (a3 & 0x10000000) == 0 )
  {
    result = 1LL;
  }
  do
  {
    *v4++ = 0LL;
    --result;
  }
  while ( result );
  if ( a2 != 17 )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v3);
  }
  return result;
}
