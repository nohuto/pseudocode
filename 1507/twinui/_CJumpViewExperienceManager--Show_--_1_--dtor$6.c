/*
 * XREFs of _CJumpViewExperienceManager::Show_::_1_::dtor$6 @ 0x18025B444
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CJumpViewExperienceManager::Show_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 48),
           (volatile int *)a2);
}
