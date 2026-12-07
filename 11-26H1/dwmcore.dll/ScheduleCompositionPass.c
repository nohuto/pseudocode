/*
 * XREFs of ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 * Callers:
 *     ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     ?IsRenderTime@COffScreenRenderTarget@@MEAA_NXZ
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?ProcessUpdatePlaybackState@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_UPDATEPLAYBACKSTATE@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 *     ?WorkerThreadMain@CComputeScribbleScheduler@@AEAAKXZ
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall ScheduleCompositionPass(ULONG a1, DWORD a2)
{
  if ( g_pComposition )
  {
    if ( *((_BYTE *)g_pComposition + 6505) )
    {
      CComposition::ScheduleCompositionPass((__int64)g_pComposition, a1, a2);
    }
  }
}
