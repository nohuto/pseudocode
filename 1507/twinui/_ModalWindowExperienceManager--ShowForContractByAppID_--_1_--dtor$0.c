/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$0 @ 0x1804F9ED2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 88),
           (volatile int *)a2);
}
