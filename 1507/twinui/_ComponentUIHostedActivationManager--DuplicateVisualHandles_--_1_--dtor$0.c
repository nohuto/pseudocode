/*
 * XREFs of _ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor$0 @ 0x1803E3BF7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(a2 + 144),
           (volatile int *)a2);
}
