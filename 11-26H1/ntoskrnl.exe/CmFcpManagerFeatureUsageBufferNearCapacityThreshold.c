/*
 * XREFs of CmFcpManagerFeatureUsageBufferNearCapacityThreshold
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 * Callees:
 *     <none>
 */

__int64 __fastcall CmFcpManagerFeatureUsageBufferNearCapacityThreshold(unsigned int a1)
{
  return (a1 >> 1) + (a1 >> 2);
}
