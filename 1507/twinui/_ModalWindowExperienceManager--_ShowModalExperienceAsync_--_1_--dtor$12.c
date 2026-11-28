/*
 * XREFs of _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$12 @ 0x1804FE055
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 128),
           (volatile int *)a2);
}
