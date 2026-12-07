/*
 * XREFs of MiGetNextVad
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiCommitInitialVadMetadataBits
 *     MiComputeVadCommitAbove
 *     MiDeleteEmptyPageTableCommit
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiHotPatchProcess
 *     MiLeapPrefetch
 *     MiLockUnlockVmCleanup
 *     MiLockUnlockVmPrepare
 *     MiLockVadRange
 *     MiMapAllImageScpPages
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReturnLockedVadOrNextVa
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockVadRange
 *     MiUnlockVirtualAddreses
 *     MiUpdateVadBits
 *     MiWalkLeap
 *     MiWalkPageTablesRecursively
 *     MmCleanProcessAddressSpace
 *     MmOutSwapWorkingSet
 *     NtLockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetNextVad(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 i; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    while ( *(_QWORD *)v1 )
    {
      v1 = *(_QWORD *)v1;
    }
  }
  else
  {
    for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(v1 + 16) )
    {
      v1 = i & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v1 || *(_QWORD *)v1 == a1 )
      {
        break;
      }
      a1 = v1;
    }
  }
  return v1 & -(__int64)(v1 != 0);
}
