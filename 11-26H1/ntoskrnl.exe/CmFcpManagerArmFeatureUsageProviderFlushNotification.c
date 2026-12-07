/*
 * XREFs of CmFcpManagerArmFeatureUsageProviderFlushNotification
 * Callers:
 *     CmFcManagerRecordFeatureUsage
 *     RtlArmFeatureUsageProviderFlushNotification
 *     wil_details_RecordFeatureUsageReporting
 * Callees:
 *     CmFcpManagerArmFeatureUsageProviderFlushTimer
 *     KeGetEffectiveIrql
 *     KiInsertQueueDpc
 */

void __fastcall CmFcpManagerArmFeatureUsageProviderFlushNotification(__int64 a1, char a2, unsigned int a3)
{
  unsigned __int8 EffectiveIrql; // al
  char v5; // al

  if ( (a2 & 1) != 0 )
  {
    EffectiveIrql = KeGetEffectiveIrql();
    if ( EffectiveIrql >= 2u )
    {
      if ( EffectiveIrql < 0xFu )
      {
        a3 |= 4u;
      }
    }
    else
    {
      a3 |= 2u;
    }
  }
  if ( a3 )
  {
    _m_prefetchw(&dword_140EFC5A0);
    v5 = _InterlockedOr(&dword_140EFC5A0, a3);
    if ( ((unsigned __int8)a3 & (unsigned __int8)~v5 & 2) != 0 )
    {
      CmFcpManagerArmFeatureUsageProviderFlushTimer((__int64)&CmFcSystemManager);
    }
    else if ( ((unsigned __int8)a3 & (unsigned __int8)~v5 & 4) != 0 && (v5 & 2) == 0 )
    {
      KiInsertQueueDpc((ULONG_PTR)&dword_140EFC450, 0LL, 0LL, 0LL, 0);
    }
  }
}
