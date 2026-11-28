/*
 * XREFs of _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$4 @ 0x1803E255C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IInspectable>::~ComPtr<IInspectable>(
           (CActionCenterExperienceManager **)(*(_QWORD *)(a2 + 64) + 208LL),
           (volatile int *)a2);
}
