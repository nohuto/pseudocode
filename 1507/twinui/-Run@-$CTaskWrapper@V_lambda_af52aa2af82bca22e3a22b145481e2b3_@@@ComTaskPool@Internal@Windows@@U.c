/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_af52aa2af82bca22e3a22b145481e2b3_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802121D0
 * Callers:
 *     <none>
 * Callees:
 *     Template_qzqz @ 0x180214964 (Template_qzqz.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x180225A10 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_af52aa2af82bca22e3a22b145481e2b3_>::Run(
        _QWORD *a1)
{
  __int64 result; // rax
  char v3; // [rsp+20h] [rbp-18h]

  v3 = 1;
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_QWORD *)(a1[2] + 448LL), a1[3], a1[8], 2LL, v3);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x10000) != 0 )
    return Template_qzqz(
             a1[8],
             &ConnectedSearch_LogAppInstallStateProcessingComplete,
             (unsigned int)result,
             a1[3],
             2,
             a1[8]);
  return result;
}
