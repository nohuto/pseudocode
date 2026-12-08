/*
 * XREFs of KiScheduleSoftParkElectionIfNecessary
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiQueueReadyThread
 *     KiUpdateLocalReadyQueueStatisticsOnInsertion
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 __fastcall KiScheduleSoftParkElectionIfNecessary(_KSHARED_READY_QUEUE *a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = (unsigned int)KeSoftParkedQueueThreshold;
  if ( KeSoftParkedQueueThreshold )
  {
    if ( a1->SoftParkElectionRunTime > (unsigned int)KeSoftParkedQueueThreshold )
    {
      v2 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                        + 64 * (unsigned __int64)a1->Group
                                        + a1->LowProcIndex)]
                     + 192);
      result = *(_QWORD *)(v2 + 96);
      if ( (~*(_QWORD *)(v2 + 80) & result) != 0 && !a1->SoftParkElectionScheduled )
      {
        a1->SoftParkElectionScheduled = 1;
        return KiInsertQueueDpc((ULONG_PTR)&a1->SoftParkElectionDpc, 0LL, 0LL, 0LL, 0);
      }
    }
  }
  return result;
}
