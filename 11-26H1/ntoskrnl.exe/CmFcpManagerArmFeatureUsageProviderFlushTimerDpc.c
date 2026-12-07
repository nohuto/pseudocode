/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 */

BOOLEAN __fastcall CmFcpManagerArmFeatureUsageProviderFlushTimerDpc(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al

  _InterlockedAnd((volatile signed __int32 *)(a2 + 1888), 0xFFFFFFFB);
  _m_prefetchw((const void *)(a2 + 1888));
  result = _InterlockedOr((volatile signed __int32 *)(a2 + 1888), 2u);
  if ( (result & 2) == 0 )
  {
    return CmFcpManagerArmFeatureUsageProviderFlushTimer(a2);
  }
  return result;
}
