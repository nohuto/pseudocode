/*
 * XREFs of ExpWorkQueueHealthMetricsFree
 * Callers:
 *     ExpPartitionCreatePoolInternal
 *     ExpWorkQueueDestroy
 *     ExpWorkQueueHealthMetricsAllocate
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ExpWorkQueueHealthMetricsFree(void **P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *P;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = P[1];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  ExFreePoolWithTag(P, 0);
}
