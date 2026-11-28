/*
 * XREFs of _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$0 @ 0x1804FA488
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 128),
           (volatile int *)a2);
}
