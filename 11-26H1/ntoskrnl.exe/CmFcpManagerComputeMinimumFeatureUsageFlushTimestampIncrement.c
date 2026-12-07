/*
 * XREFs of CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement
 * Callers:
 *     CmFcManagerFlushFeatureUsage
 * Callees:
 *     <none>
 */

__int64 __fastcall CmFcpManagerComputeMinimumFeatureUsageFlushTimestampIncrement(char a1, char a2)
{
  if ( a1 )
  {
    return (unsigned int)(a2 != 0) + 2;
  }
  else
  {
    return a2 != 0;
  }
}
