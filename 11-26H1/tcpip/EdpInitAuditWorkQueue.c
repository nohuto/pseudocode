/*
 * XREFs of EdpInitAuditWorkQueue @ 0x1401BB378
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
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
  result = ExSubscribeWnfStateChange(&g_hEdpPurgeWnfEvtHandle, &WNF_EDP_PURGE_APP_LEARNING_EVT, 1LL);
  if ( result < 0 )
    result = RtlNtStatusToDosError(result);
  g_WorkQueueInitialized = 1;
  return result;
}
