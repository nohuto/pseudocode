/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CompactOverlayManager@@UEAA@XZ
 * Callees:
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ
 */

void __fastcall wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        CompactOverlayManager::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  CompactOverlayManager::ThreadSafeData::~ThreadSafeData((void **)this);
}
