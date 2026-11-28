/*
 * XREFs of ??1?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCED4
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_98883bfe89a845a563803b6100b94273___::Run_::_1_::dtor$0 @ 0x180163B93 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_98883bfe89a845a563803b6100b94273___--Run_-.c)
 *     _CHostedApplicationActivationManager::_CHostedApplicationActivationManager_::_1_::dtor$5 @ 0x180164B6A (_CHostedApplicationActivationManager--_CHostedApplicationActivationManager_--_1_--dtor$5.c)
 *     _CSplashScreenTimer::_CSplashScreenTimer_::_1_::dtor$3 @ 0x180164C58 (_CSplashScreenTimer--_CSplashScreenTimer_--_1_--dtor$3.c)
 *     __lambda_c3198998a25e50952d0368f10d55e031_::operator()_::_1_::dtor$0 @ 0x1804B8FC7 (__lambda_c3198998a25e50952d0368f10d55e031_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISplashScreenUI>::~ComPtr<ISplashScreenUI>(CSplashScreenUIController **a1)
{
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(a1);
}
