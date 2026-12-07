/*
 * XREFs of CmFcpManagerFlushFeatureUsageDataWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmFcpManagerProcessUsageDataProviders
 */

void __fastcall CmFcpManagerFlushFeatureUsageDataWorker(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  CmFcpManagerProcessUsageDataProviders(a2, a2, a3, a4);
}
