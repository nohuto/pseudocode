/*
 * XREFs of _ComponentUIHostedActivationManager::CreateAndAddComponentSite_::_1_::dtor$1 @ 0x1803E32E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 40),
           (volatile int *)a2);
}
