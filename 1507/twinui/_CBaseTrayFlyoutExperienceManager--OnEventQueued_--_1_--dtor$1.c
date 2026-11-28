/*
 * XREFs of _CBaseTrayFlyoutExperienceManager::OnEventQueued_::_1_::dtor$1 @ 0x1802658E6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBaseTrayFlyoutExperienceManager::OnEventQueued_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 48),
           (volatile int *)a2);
}
