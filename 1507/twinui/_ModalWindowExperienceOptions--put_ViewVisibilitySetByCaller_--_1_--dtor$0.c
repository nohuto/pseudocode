/*
 * XREFs of _ModalWindowExperienceOptions::put_ViewVisibilitySetByCaller_::_1_::dtor$0 @ 0x1805002E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ModalWindowExperienceOptions::put_ViewVisibilitySetByCaller_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 32),
           (volatile int *)a2);
}
