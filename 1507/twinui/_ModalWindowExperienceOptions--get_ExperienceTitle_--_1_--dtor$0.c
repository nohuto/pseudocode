/*
 * XREFs of _ModalWindowExperienceOptions::get_ExperienceTitle_::_1_::dtor$0 @ 0x1804FF9EE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceOptions::get_ExperienceTitle_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 40),
           (volatile int *)a2);
}
