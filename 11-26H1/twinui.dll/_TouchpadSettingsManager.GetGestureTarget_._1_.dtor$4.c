/*
 * XREFs of _TouchpadSettingsManager::GetGestureTarget_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 */

void __fastcall TouchpadSettingsManager::GetGestureTarget_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 64);
}
