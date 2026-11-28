/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180198A10
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801978E4 (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x180197A54 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x180197C48 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_TimerWnfCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, RTL_SRWLOCK *a4)
{
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 && CoInitializeEx(0LL, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_RetryTimerCallback,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v7);
    CUploadQueueManager::_ClearTimer(a4, 0);
    if ( CUploadQueueManager::_CanUploadNow(a4) )
      CUploadQueueManager::_FlushAndUploadErrors(a4);
    CoUninitialize();
  }
  return 0LL;
}
