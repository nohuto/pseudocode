/*
 * XREFs of ExpWorkQueueHealthMetricsEnabled
 * Callers:
 *     ExpPartitionCreatePoolInternal
 *     ExpQueueWorkItemToQueue
 *     ExpTryQueueWorkItem
 *     ExpWorkerThread
 * Callees:
 *     Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline
 */

char __fastcall ExpWorkQueueHealthMetricsEnabled(PVOID *a1, int a2)
{
  char result; // al

  if ( !(unsigned int)Feature_WorkQueueShardingWithinNodes__private_IsEnabledNoReportingNoInline() )
  {
    return 0;
  }
  if ( *a1 != PspSystemPartition )
  {
    return 0;
  }
  result = 1;
  if ( a2 != 1 )
  {
    return 0;
  }
  return result;
}
