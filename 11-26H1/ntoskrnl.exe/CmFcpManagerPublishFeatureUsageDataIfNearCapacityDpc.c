/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc
 * Callers:
 *     <none>
 * Callees:
 *     CmpWorkItemQueueWork
 */

void __fastcall CmFcpManagerPublishFeatureUsageDataIfNearCapacityDpc(__int64 a1, __int64 a2)
{
  _InterlockedAnd((volatile signed __int32 *)(a2 + 1940), 0xFFFFFFFD);
  _m_prefetchw((const void *)(a2 + 1940));
  if ( (_InterlockedOr((volatile signed __int32 *)(a2 + 1940), 1u) & 1) == 0 )
  {
    CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(a2 + 1824));
  }
}
