/*
 * XREFs of ?EdppFreeAuditWorkItem@@YAXPEAX@Z @ 0x140156FA4
 * Callers:
 *     EdpProcessAppWork @ 0x140156EC4 (EdpProcessAppWork.c)
 *     ?EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z @ 0x140158F34 (-EdppAddItemToAppCache@@YAKPEAU_LIST_ENTRY@@QEAEKPEAKK@Z.c)
 *     EdpCleanupAuditWorkQueue @ 0x1401BB284 (EdpCleanupAuditWorkQueue.c)
 *     ?EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z @ 0x1401BB57C (-EdppCleanupAppCache@@YAXPEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     EdpAuditFree @ 0x140113590 (EdpAuditFree.c)
 */

void __fastcall EdppFreeAuditWorkItem(void *a1)
{
  if ( a1 )
    EdpAuditFree(a1);
}
