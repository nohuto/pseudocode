/*
 * XREFs of _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$1 @ 0x180164B1E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(*(_QWORD *)(a2 + 64)
                                                                                             + 160LL));
}
