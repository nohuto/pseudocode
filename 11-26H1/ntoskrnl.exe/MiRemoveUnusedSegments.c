/*
 * XREFs of MiRemoveUnusedSegments
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     KeDelayExecutionThread
 *     MiDeleteCachedEntries
 *     MiDeleteZeroValueSegments
 *     MiReduceSystemCache
 *     MiWakeCommitRequest
 */

void __fastcall MiRemoveUnusedSegments(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // esi

  v1 = *(_QWORD *)(a1 + 64);
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 56);
  while ( 1 )
  {
    MiDeleteZeroValueSegments(a1);
    if ( (unsigned int)MiDeleteCachedEntries(v2, 1)
      || *(_QWORD *)(v1 + 2440) <= 0x100000uLL
      || *(_DWORD *)(v1 + 92)
      || *(_QWORD *)(v2 + 16) != 1LL
      || !MiReduceSystemCache(v1) )
    {
      break;
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    a1 = v2;
  }
  if ( v3 == 2 )
  {
    MiWakeCommitRequest(v1, 0);
  }
}
