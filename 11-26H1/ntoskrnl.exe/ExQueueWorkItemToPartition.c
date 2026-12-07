/*
 * XREFs of ExQueueWorkItemToPartition
 * Callers:
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     CcAsyncReadWorker
 *     CcIncrementWriteBehindPriority
 *     CcPostPVCMForDeleteToPartition
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPostWorkQueueCachemapUninit
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcPVCMDelayedDeleteTimerDpc
 *     CcReEngageWorkerThreads
 *     CcWorkerThread
 *     CcWriteBehind
 *     MiAsyncSlabReplenish
 *     MiCheckTrimUnusedPageFileRegions
 *     MiCheckZeroFreeRebalance
 *     MiContractWsSwapPageFile
 *     MiInSwapStore
 *     MiLaunchChildWorkers
 *     MiScanPagefiles
 *     MiWakeLargePageRebuild
 *     MmInSwapWorkingSet
 *     MmScrubMemory
 *     MmSetAccessLogging
 *     SmKmStoreDeleteWhenEmpty
 *     SmQueueExWorkItem
 *     SmStoreCompressionStop
 * Callees:
 *     ExpQueueWorkItem
 *     ExpTypeToPriority
 */

char __fastcall ExQueueWorkItemToPartition(__int64 *BugCheckParameter2, signed int a2, unsigned int a3)
{
  ULONG_PTR BugCheckParameter4; // rsi
  ULONG_PTR v5; // rdi
  ULONG_PTR v6; // r9
  int v7; // eax
  __int64 v8; // r10
  char result; // al

  BugCheckParameter4 = a3;
  v5 = a2;
  if ( *BugCheckParameter2 )
  {
    KeBugCheckEx(0xE4u, 1uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  if ( (unsigned int)(a2 - 7) <= 0x18 || a2 >= 64 )
  {
    KeBugCheckEx(0xE4u, 6uLL, (ULONG_PTR)BugCheckParameter2, a2, 0LL);
  }
  v6 = BugCheckParameter2[2];
  if ( v6 < 0xFFFF800000000000uLL )
  {
    KeBugCheckEx(0xE4u, 7uLL, (ULONG_PTR)BugCheckParameter2, v6, 0LL);
  }
  v7 = ExpTypeToPriority(a2);
  result = ExpQueueWorkItem(*(_QWORD *)(v8 + 16), BugCheckParameter2, v7, BugCheckParameter4, 0);
  if ( !result )
  {
    KeBugCheckEx(0xE4u, 5uLL, (ULONG_PTR)BugCheckParameter2, v5, BugCheckParameter4);
  }
  return result;
}
