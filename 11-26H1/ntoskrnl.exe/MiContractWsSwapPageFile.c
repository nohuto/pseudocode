/*
 * XREFs of MiContractWsSwapPageFile
 * Callers:
 *     MiTrimUnusedPageFileRegionsWorker
 *     MmCleanProcessAddressSpace
 *     MmInSwapVirtualAddresses
 *     MmInSwapWorkingSet
 * Callees:
 *     ExQueueWorkItemToPartition
 *     MiNumberWsSwapPagefiles
 *     MiWsSwapPageFileNumber
 *     PsReferencePartitionSafe
 */

char __fastcall MiContractWsSwapPageFile(__int64 a1)
{
  unsigned __int32 v2; // eax
  unsigned int *v3; // rcx

  v2 = MiNumberWsSwapPagefiles(a1);
  if ( v2 )
  {
    v3 = *(unsigned int **)(a1 + 8LL * (unsigned int)MiWsSwapPageFileNumber(a1) + 22304);
    v2 = v3[3];
    if ( v2 >= 0x10000 )
    {
      v2 = v3[5];
      if ( v2 >= 0x10000 && (unsigned __int64)*v3 - 0x10000 >= v3[2] )
      {
        v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1288), 1, 0);
        if ( !v2 )
        {
          if ( PsReferencePartitionSafe(*(_QWORD *)(a1 + 256)) )
          {
            LOBYTE(v2) = ExQueueWorkItemToPartition((__int64 *)(a1 + 1256), 3, 0xFFFFFFFF);
          }
          else
          {
            LOBYTE(v2) = _InterlockedExchange((volatile __int32 *)(a1 + 1288), 0);
          }
        }
      }
    }
  }
  return v2;
}
