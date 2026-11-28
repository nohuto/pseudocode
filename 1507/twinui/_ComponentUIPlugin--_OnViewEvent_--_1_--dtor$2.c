/*
 * XREFs of _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$2 @ 0x180501FD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIPlugin::_OnViewEvent_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 104),
           (volatile int *)a2);
}
