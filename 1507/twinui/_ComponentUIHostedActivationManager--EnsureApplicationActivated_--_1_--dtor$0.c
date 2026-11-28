/*
 * XREFs of _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$0 @ 0x1803E3ED9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 168),
           (volatile int *)a2);
}
