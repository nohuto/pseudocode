/*
 * XREFs of _TouchKeyboardExperienceManager::OnPositionChanged_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall TouchKeyboardExperienceManager::OnPositionChanged_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared((RTL_SRWLOCK **)(a2 + 64));
}
