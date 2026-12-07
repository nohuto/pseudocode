/*
 * XREFs of MiSufficientAvailablePages
 * Callers:
 *     MiAllocateAccessLog
 *     MiConfirmFaultClusterDescriptor
 *     MiFillNoReservationCluster
 *     MiFindContiguousPagesPrepare
 *     MiFindLargePageMemory
 *     MiGetPageTablePages
 *     MiGetPoolPages
 *     MiInsertFreeZeroPage
 *     MiInsertPageInList
 *     MiInsertPageLockModifiedList
 *     MiInsertPagesInList
 *     MiNoPagesLastChance
 *     MiPartitionTrimmedEnough
 *     MiPickClusterForMappedFileFault
 *     MiRetryNonPagedAllocation
 *     MiScanPagefiles
 *     MiWaitForFreePage
 *     MmAccessFault
 *     MmEnoughMemoryForWrite
 * Callees:
 *     <none>
 */

__int64 __fastcall MiSufficientAvailablePages(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned int v3; // eax
  __int64 v4; // rdi
  int i; // ebx
  unsigned int j; // r9d

  v2 = *(_QWORD *)(a1 + 22464);
  if ( v2 >= a2 )
  {
    return 1LL;
  }
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  while ( v3 < (unsigned __int16)KeNumberNodes )
  {
    for ( i = 0; i <= 1; ++i )
    {
      for ( j = 0; j < dword_140E2DB4C; ++j )
      {
        v2 += *(unsigned __int16 *)(*(_QWORD *)(v4 + 8LL * i + 13856) + 16LL * j);
        if ( v2 >= a2 )
        {
          return 1LL;
        }
      }
    }
    v4 += 56320LL;
    ++v3;
  }
  return 0LL;
}
