/*
 * XREFs of EdpInitAuditWorkQueue
 * Callers:
 *     WfpAleInitializeIo
 * Callees:
 *     <none>
 */

NTSTATUS EdpInitAuditWorkQueue()
{
  NTSTATUS result; // eax

  qword_1402305C8 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
  g_AppInfoCacheItem = 0;
  qword_140230338 = (__int64)&g_AuditAppWork;
  g_AuditAppWork.Flink = &g_AuditAppWork;
  g_AuditAppWorkItem = 0;
  result = ExSubscribeWnfStateChange(
             (__int64)&g_hEdpPurgeWnfEvtHandle,
             (__int64)&WNF_EDP_PURGE_APP_LEARNING_EVT,
             1LL,
             0LL,
             (__int64)EdppAppEventsPurgeCallback,
             0LL);
  if ( result < 0 )
  {
    result = RtlNtStatusToDosError(result);
  }
  g_WorkQueueInitialized = 1;
  return result;
}
