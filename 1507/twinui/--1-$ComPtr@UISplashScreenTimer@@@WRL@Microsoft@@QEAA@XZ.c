/*
 * XREFs of ??1?$ComPtr@UISplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCEC8
 * Callers:
 *     _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$3 @ 0x180164B44 (_CHostedApplicationActivationManager--_CHostedApplicationActivationManager_--_1_--dtor$3.c)
 *     _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$17 @ 0x1803E2653 (_ComponentUIHostedActivationManager--_ComponentUIHostedActivationManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreenTimer>::~ComPtr<ISplashScreenTimer>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISplashScreenTimer>::InternalRelease(a1);
}
