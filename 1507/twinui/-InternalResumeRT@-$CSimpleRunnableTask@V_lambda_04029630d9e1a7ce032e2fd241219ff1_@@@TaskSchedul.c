/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_04029630d9e1a7ce032e2fd241219ff1_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_04029630d9e1a7ce032e2fd241219ff1_>::InternalResumeRT(
        __int64 a1)
{
  unsigned int v2; // r9d

  PostMessageW(**(HWND **)(a1 + 72), 0x409u, 0LL, *(unsigned int *)(a1 + 96));
  CTransportControlsManager::_SanitizeImageStream(
    *(CTransportControlsManager **)(a1 + 72),
    *(struct IStream **)(a1 + 80),
    *(struct tagSIZE *)(a1 + 88),
    v2);
  return 0LL;
}
