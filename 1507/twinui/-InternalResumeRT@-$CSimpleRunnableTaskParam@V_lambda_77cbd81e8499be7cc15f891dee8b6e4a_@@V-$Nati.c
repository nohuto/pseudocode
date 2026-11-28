/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_77cbd81e8499be7cc15f891dee8b6e4a_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z @ 0x18051059C (-_BindAppDetailsWorker@CTransportControlsManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_77cbd81e8499be7cc15f891dee8b6e4a_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::InternalResumeRT(
        __int64 a1)
{
  CTransportControlsManager::_BindAppDetailsWorker(
    *(CTransportControlsManager **)(a1 + 72),
    *(const unsigned __int16 **)(a1 + 80));
  return 0LL;
}
