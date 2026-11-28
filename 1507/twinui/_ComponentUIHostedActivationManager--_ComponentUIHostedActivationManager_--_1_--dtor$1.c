/*
 * XREFs of _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$1 @ 0x1803E2523
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(*(_QWORD *)(a2 + 64)
                                                                                             + 184LL));
}
