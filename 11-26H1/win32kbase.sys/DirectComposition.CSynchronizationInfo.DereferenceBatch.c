/*
 * XREFs of ?DereferenceBatch@CSynchronizationInfo@DirectComposition@@QEBAXXZ
 * Callers:
 *     ?UpdateSynchronizationObjects@CConnection@DirectComposition@@AEAAXPEAVCBatch@2@@Z
 * Callees:
 *     EtwTraceDCompSyncInfoDereferenceBatchEvent
 */

void __fastcall DirectComposition::CSynchronizationInfo::DereferenceBatch(
        DirectComposition::CSynchronizationInfo *this,
        __int64 a2,
        __int64 a3)
{
  EtwTraceDCompSyncInfoDereferenceBatchEvent(
    (__int64)this,
    _InterlockedDecrement((volatile signed __int32 *)this + 3),
    a3);
}
