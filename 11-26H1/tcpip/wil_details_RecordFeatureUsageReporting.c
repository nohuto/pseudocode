/*
 * XREFs of wil_details_RecordFeatureUsageReporting @ 0x14015AF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  if ( *(_DWORD *)a5
    && !_InterlockedExchange(&g_wil_details_featureUsageCached, 1)
    && g_wil_details_featureUsageProvider )
  {
    RtlArmFeatureUsageProviderFlushNotification(g_wil_details_featureUsageProvider, 1LL);
  }
  if ( *(_DWORD *)(a5 + 4) )
  {
    WORD2(v6) = *(_WORD *)(a5 + 8);
    HIWORD(v6) = *(_WORD *)(a5 + 4);
    LODWORD(v6) = a1;
    RtlRecordFeatureUsage(&v6, 1LL, a3, a4);
  }
}
