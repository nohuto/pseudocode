/*
 * XREFs of ?Commit@CSynchronizationInfo@DirectComposition@@QEAAXXZ
 * Callers:
 *     NtDCompositionCommitSynchronizationObject
 * Callees:
 *     EtwTraceDCompSyncInfoCommitEvent
 */

void __fastcall DirectComposition::CSynchronizationInfo::Commit(DirectComposition::CSynchronizationInfo *this)
{
  *((_BYTE *)this + 9) = 1;
  EtwTraceDCompSyncInfoCommitEvent((__int64)this);
}
