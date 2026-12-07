/*
 * XREFs of ?IsDeviceActive@CAdapter@@QEAA_NXZ
 * Callers:
 *     ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 *     ?IssueSwapchainFlipAwayWait@CAdapterCollection@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 *     ?SignalSwapchainFence@CAdapterCollection@@QEAAJPEAXAEBU_LUID@@0_K_N@Z
 *     ?UpdateCollection@CAdapterCollection@@QEAA_NPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     DxgkGetDeviceStateInternal
 */

char __fastcall CAdapter::IsDeviceActive(CAdapter *this, __int64 a2, __int64 a3)
{
  char v3; // bl
  struct _D3DKMT_GETDEVICESTATE Source; // [rsp+20h] [rbp-48h] BYREF

  v3 = 1;
  if ( *((_DWORD *)this + 11) )
  {
    Source.hDevice = *((_DWORD *)this + 11);
    memset(&Source.PresentQueueState + 1, 0, 40);
    Source.StateType = D3DKMT_DEVICESTATE_EXECUTION;
    Source.PageFaultState.FaultedPrimitiveAPISequenceNumber = 1LL;
    if ( (int)DxgkGetDeviceStateInternal(&Source, 0, a3) < 0 || Source.PresentState.VidPnSourceId != 1 )
    {
      return 0;
    }
  }
  return v3;
}
