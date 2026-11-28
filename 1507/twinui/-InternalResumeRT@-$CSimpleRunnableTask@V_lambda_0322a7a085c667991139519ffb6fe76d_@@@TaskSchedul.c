/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_0322a7a085c667991139519ffb6fe76d_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DD80
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_0322a7a085c667991139519ffb6fe76d_>::InternalResumeRT(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  CTransportControlsManager::_SanitizeImageStream(
    *(CTransportControlsManager **)(a1 + 72),
    *(struct IStream **)(a1 + 80),
    *(struct tagSIZE *)(a1 + 88),
    a4);
  return 0LL;
}
