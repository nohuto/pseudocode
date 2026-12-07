/*
 * XREFs of ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z
 * Callers:
 *     EdpCleanupAuditWorkQueue
 *     EdppAppEventsPurgeCallback
 * Callees:
 *     ?EdppFreeAuditWorkItem@@YAXPEAX@Z
 */

void __fastcall EdppCleanupAppCache(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY **p_Blink; // rcx

  Flink = g_AppInfoCache.Flink;
  while ( Flink != &g_AppInfoCache )
  {
    p_Blink = &Flink[-3].Blink;
    Flink = Flink->Flink;
    EdppFreeAuditWorkItem(p_Blink);
  }
  qword_1402305C8 = (__int64)&g_AppInfoCache;
  g_AppInfoCache.Flink = &g_AppInfoCache;
}
