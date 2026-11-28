/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@TransitionCoordinator@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180368AFC
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x180368BB8 (--1TransitionCoordinator@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TransitionCoordinator::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        TransitionCoordinator::ThreadSafeData *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  TransitionCoordinator::ThreadSafeData::~ThreadSafeData(this);
}
