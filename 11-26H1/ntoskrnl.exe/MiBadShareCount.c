/*
 * XREFs of MiBadShareCount
 * Callers:
 *     MiAddPageToInsertList
 *     MiClearDriverTablePtes
 *     MiCombineWithExisting
 *     MiCopyOnWriteUpdatePte
 *     MiCreateSharedZeroPages
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDecrementLargeSubsections
 *     MiDecrementProtoShareCounts
 *     MiDeleteClusterPage
 *     MiDeleteTopLevelPage
 *     MiDeleteTransitionPte
 *     MiDuplicateCloneLeaf
 *     MiFinishLastForkPageTable
 *     MiFreeContiguousPages
 *     MiFreeDeferredCrcPages
 *     MiFreeUnmappedPageTables
 *     MiInsertRegistryPageInModifiedList
 *     MiLockAndDecrementShareCount
 *     MiMakePageAvoidRead
 *     MiOutPageSingleKernelStack
 *     MiReduceShareCount
 *     MiRestoreTransitionPte
 *     MiRevertPrivateZeroFault
 *     MiRewriteTrimPteAsDemandZero
 *     MiTradeBootImagePage
 *     MiTrimSystemImagePages
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmFreeIndependentPages
 *     MmInitializeImageViewExtensionCfg
 *     MmOutSwapProcess
 * Callees:
 *     <none>
 */

void __fastcall __noreturn MiBadShareCount(__int64 a1)
{
  KeBugCheckEx(
    0x4Eu,
    0x99uLL,
    (a1 + 0x220000000000LL) / 48,
    *(_BYTE *)(a1 + 34) & 7,
    *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL);
}
