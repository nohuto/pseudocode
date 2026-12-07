/*
 * XREFs of ?ReferenceBatch@CSynchronizationInfo@DirectComposition@@QEBAXXZ
 * Callers:
 *     ?SetSynchronizationObject@CBatch@DirectComposition@@QEAAXPEBUSynchronizationObject@2@@Z
 * Callees:
 *     EtwTraceDCompSyncInfoReferenceBatchEvent
 */

void __fastcall DirectComposition::CSynchronizationInfo::ReferenceBatch(
        DirectComposition::CSynchronizationInfo *this,
        __int64 a2,
        __int64 a3)
{
  EtwTraceDCompSyncInfoReferenceBatchEvent(
    (__int64)this,
    _InterlockedIncrement((volatile signed __int32 *)this + 3),
    a3);
}
