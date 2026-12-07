/*
 * XREFs of _Win32AppStateManager::UpdateAppViewWorker_::_1_::dtor$69
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

void __fastcall Win32AppStateManager::UpdateAppViewWorker_::_1_::dtor_69(__int64 a1, __int64 a2)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a2 + 352));
}
