/*
 * XREFs of EtwGetWorkQueueHealthMetricsDataDescriptorCount
 * Callers:
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     <none>
 */

__int64 EtwGetWorkQueueHealthMetricsDataDescriptorCount()
{
  return (unsigned int)(ExpWorkQueueDelayHistogramBucketCount + 6);
}
