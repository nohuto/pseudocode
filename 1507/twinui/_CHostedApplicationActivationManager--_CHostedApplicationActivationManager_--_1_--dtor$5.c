/*
 * XREFs of _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$5 @ 0x180164B6A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::~ComPtr<ISplashScreenUI>(*(_QWORD *)(a2 + 64) + 192LL);
}
