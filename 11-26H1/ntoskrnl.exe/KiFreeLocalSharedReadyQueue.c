/*
 * XREFs of KiFreeLocalSharedReadyQueue
 * Callers:
 *     KiAssignSubNodeSharedReadyQueues
 *     KiFreeProcessorSchedulerStructures
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KiFreeLocalSharedReadyQueue(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 38080);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 38080) = 0LL;
  }
}
