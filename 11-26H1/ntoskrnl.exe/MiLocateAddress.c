/*
 * XREFs of MiLocateAddress
 * Callers:
 *     MiCanGrantExecute
 *     MiCaptureWriteWatchDirtyBit
 *     MiCheckVirtualAddress
 *     MiCloneVadTree
 *     MiCoalescePlaceholderAllocations
 *     MiComputeFaultNode
 *     MiComputeFaultNodeOld
 *     MiComputeMaximumFaultCluster
 *     MiDeleteEmptyPageTables
 *     MiEvaluatePageFileRead
 *     MiFindPlaceholderVadToReplace
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeCopyOnWritePacket
 *     MiInitializeReadInProgressPfn
 *     MiInitializeZeroFaultPacket
 *     MiLockStealUserVm
 *     MiLockUnlockVmCleanup
 *     MiLockUnlockVmPrepare
 *     MiLockVadRange
 *     MiMapChildLargePageVads
 *     MiObtainReferencedSecureVad
 *     MiProcessCommitIntact
 *     MiReservePageFileSpace
 *     MiResolveMappedFileFaultGetClusterInfo
 *     MiSharedVaToPartition
 *     MiStoreGetVadForAddress
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewLockProcessPte
 *     MiUnlockVadRange
 *     MiUnlockVirtualAddreses
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiVadSupportsCombine
 *     MiValidFault
 *     MiWalkPageTablesRecursively
 *     MiWsleFlush
 *     MmAccessFault
 *     MmCheckForSafeExecution
 *     MmOutSwapVirtualAddresses
 * Callees:
 *     <none>
 */

struct _LIST_ENTRY *__fastcall MiLocateAddress(unsigned __int64 a1)
{
  _KPROCESS *Process; // r11
  struct _LIST_ENTRY *result; // rax
  unsigned __int64 v3; // r10

  Process = KeGetCurrentThread()->ApcState.Process;
  result = Process[3].Header.WaitListHead.Flink;
  if ( !result )
  {
    return 0LL;
  }
  v3 = a1 >> 12;
  if ( a1 >> 12 < (LODWORD(result[1].Blink) | ((unsigned __int64)LOBYTE(result[2].Flink) << 32))
    || v3 > (HIDWORD(result[1].Blink) | ((unsigned __int64)BYTE1(result[2].Flink) << 32)) )
  {
    result = *(struct _LIST_ENTRY **)&Process[3].Header.Lock;
    if ( result )
    {
      while ( 1 )
      {
        if ( v3 > (HIDWORD(result[1].Blink) | ((unsigned __int64)BYTE1(result[2].Flink) << 32)) )
        {
          result = result->Blink;
        }
        else
        {
          if ( v3 >= (LODWORD(result[1].Blink) | ((unsigned __int64)LOBYTE(result[2].Flink) << 32)) )
          {
            Process[3].Header.WaitListHead.Flink = result;
            return result;
          }
          result = result->Flink;
        }
        if ( !result )
        {
          return 0LL;
        }
      }
    }
    return 0LL;
  }
  return result;
}
