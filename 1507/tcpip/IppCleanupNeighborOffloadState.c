/*
 * XREFs of IppCleanupNeighborOffloadState @ 0x1C016D908
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C016D160 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016D450 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016DDD8 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall IppCleanupNeighborOffloadState(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbx
  PSLIST_ENTRY result; // rax

  v1 = a1 + 8;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v1);
    if ( !result )
      break;
    ExFreePoolWithTag(&result[-2], 0);
  }
  return result;
}
