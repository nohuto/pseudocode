/*
 * XREFs of ExAllocateHeapPages
 * Callers:
 *     ExGetBigPoolInfo
 *     ExpInitializePoolTrackerTable
 *     ExpInsertPoolTrackerExpansion
 *     ExpResizeBigPageTable
 * Callees:
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapBackend
 */

char *__fastcall ExAllocateHeapPages(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // eax
  __int64 v3; // rcx

  v2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  v3 = *((_QWORD *)&unk_140E6C3C8 + 1048 * (v2 < dword_140E6C3B4 ? v2 : 0));
  if ( a2 >= *(unsigned int *)(v3 + 528) )
  {
    return RtlpHpAllocateHeap(v3, a2, 0);
  }
  else
  {
    return (char *)RtlpHpAllocateHeapBackend(v3, a2, a2, 0);
  }
}
