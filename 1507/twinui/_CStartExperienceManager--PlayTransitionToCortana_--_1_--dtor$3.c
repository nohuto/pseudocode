/*
 * XREFs of _CStartExperienceManager::PlayTransitionToCortana_::_1_::dtor$3 @ 0x1802530BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CStartExperienceManager::PlayTransitionToCortana_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 104),
           (volatile int *)a2);
}
