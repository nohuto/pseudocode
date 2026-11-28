/*
 * XREFs of _ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize_::_1_::dtor$2 @ 0x1803E4BAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 32),
           (volatile int *)a2);
}
