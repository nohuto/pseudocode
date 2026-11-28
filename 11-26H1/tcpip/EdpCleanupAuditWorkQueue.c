/*
 * XREFs of EdpCleanupAuditWorkQueue @ 0x1401BB284
 * Callers:
 *     WfpAleInitializeIo @ 0x14013A0F0 (WfpAleInitializeIo.c)
 *     WfpAleShutdownIo @ 0x14017EF58 (WfpAleShutdownIo.c)
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x140156FA4 (-EdppFreeAuditWorkItem@@YAXPEAX@Z.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401BB57C (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 */

void EdpCleanupAuditWorkQueue()
{
  struct _LIST_ENTRY *v0; // rcx
  KIRQL v1; // al
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v3; // rcx

  if ( g_WorkQueueInitialized )
  {
    if ( g_hEdpPurgeWnfEvtHandle )
      ExUnsubscribeWnfStateChange();
    byte_140230314 = ExAcquireSpinLockExclusive(&g_AppInfoCacheLock);
    EdppCleanupAppCache(v0);
    g_AppInfoCacheItem = 0;
    ExReleaseSpinLockExclusive(&g_AppInfoCacheLock, byte_140230314);
    v1 = ExAcquireSpinLockExclusive(&g_AuditAppWorkLock);
    Flink = g_AuditAppWork.Flink;
    OldIrql = v1;
    while ( Flink != &g_AuditAppWork )
    {
      v3 = Flink - 1;
      Flink = Flink->Flink;
      EdppFreeAuditWorkItem(v3);
    }
    qword_140230338 = (__int64)&g_AuditAppWork;
    g_AuditAppWork.Flink = &g_AuditAppWork;
    g_AuditAppWorkItem = 0;
    ExReleaseSpinLockExclusive(&g_AuditAppWorkLock, OldIrql);
    g_WorkQueueInitialized = 0;
  }
}
