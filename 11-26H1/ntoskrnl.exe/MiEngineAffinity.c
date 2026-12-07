/*
 * XREFs of MiEngineAffinity
 * Callers:
 *     MiFindBestZeroingProcessor
 *     MiFindReductionContendingThread
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiInsertNewZeroThread
 *     MiMoveZeroThreadsToOtherCores
 *     MiReduceZeroingThreads
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiEngineAffinity(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 39) )
  {
    return &qword_140E2DA58;
  }
  else
  {
    return *(__int64 **)(384LL * *(unsigned int *)(*(_QWORD *)(a1 + 136) + 56LL) + qword_140E2DA78 + 376);
  }
}
