/*
 * XREFs of MiGetLeafVa
 * Callers:
 *     MiClearNonPagedPtes
 *     MiCountSharedPages
 *     MiCrashdumpRemovePte
 *     MiDecommitPrivatePageTail
 *     MiDecommitSharedPageTail
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteVaDirect
 *     MiFilterCrashDumpPte
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetNextNonGapPfnPage
 *     MiIdentifyResidentPage
 *     MiInitializePageTradePacket
 *     MiInitializeSystemPageTable
 *     MiInPagePageTable
 *     MiInsertLargeUserMapping
 *     MiMakeLargePageTable
 *     MiMakeVaRangeNoAccess
 *     MiMapMdlWithLargePages
 *     MiMirrorRemoveInactivePages
 *     MiMoveDirtyBitsToPfns
 *     MiPfnRangeIsZero
 *     MiPrefetchVirtualMemory
 *     MiProtectAweValidPte
 *     MiQueryVaLargePage
 *     MiRevertValidPte
 *     MiScrubLargePageRegions
 *     MiSystemFault
 *     MiTransformValidPteUsingAccessedBit
 *     MiUnlockCodePage
 *     MiUnlockPhysicalPageByVa
 *     MiWalkPageTablesRecursively
 *     MiWalkPtesForWriteWatchState
 *     MiWriteAwePtesNewPageTable
 *     MxCreatePfnsForPtes
 *     MxFreeEmptyBootPageTable
 *     MxMapLargeVa
 *     MxMapVa
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiGetLeafVa(unsigned __int64 a1)
{
  for ( ; a1 >= 0xFFFFF68000000000uLL; a1 = (__int64)(a1 << 25) >> 16 )
  {
    if ( a1 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      break;
    }
  }
  return a1;
}
