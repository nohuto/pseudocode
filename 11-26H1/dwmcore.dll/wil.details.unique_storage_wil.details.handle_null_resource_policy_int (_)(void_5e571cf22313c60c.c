/*
 * XREFs of ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@YAXPEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAV12@AEAV?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@YAXPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV12@AEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@0@@Z
 *     ??1CCaptureRenderTarget@@MEAA@XZ
 *     ??1CChannel@@AEAA@XZ
 *     ??1CCompSwapChain@@MEAA@XZ
 *     ??1CComputeScribbleScheduler@@QEAA@XZ
 *     ??1CConnection@@UEAA@XZ
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CDDisplaySwapChain@@MEAA@XZ
 *     ??1CDDisplaySwapChainBuffer@@MEAA@XZ
 *     ??1CDisplayManager@@QEAA@XZ
 *     ??1CFlipAwayFence@@QEAA@XZ
 *     ??1CGlobalSurfaceManager@@MEAA@XZ
 *     ??1CKstBase@@QEAA@XZ
 *     ??1CLegacyRemotingSwapChain@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??1CPresentStats@CDummyRemotingSwapChain@@QEAA@XZ
 *     ??1CRemoteTexture@@MEAA@XZ
 *     ??1CRenderTargetManager@@QEAA@XZ
 *     ??1CScheduler@@QEAA@XZ
 *     ??1CSurfaceManager@@MEAA@XZ
 *     ??1DDisplayTaskPoolResources@@QEAA@XZ
 *     ?CreateCompositionSwapChain@CD3DDevice@@QEAAJAEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@IPEAPEAVCCompSwapChain@@@Z
 *     ?CreateLegacyRemotingSwapChain@CD3DDevice@@QEAAJPEAUIDXGIOutputDWM@@AEBUD2D_SIZE_U@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@PEAPEAVILegacyRemotingSwapChain@@@Z
 *     ?CreateSecondaryD2DBitmap@CD3DDevice@@QEAAJAEBVCResourceTag@@PEAVID2DBitmapCacheSource@@PEAPEAVCSecondaryD2DBitmap@@@Z
 *     ?CreateWakeupFence@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@PEAPEAUID3D12Fence@@@Z
 *     ?EnsureDisplaySurface@CDxHandleBitmapRealization@@IEAAJXZ
 *     ?EnsureDisplaySurface@CDxHandleYUVBitmapRealization@@IEAAJXZ
 *     ?EnsureDisplaySurface@CSwapChainRealization@@IEAAJXZ
 *     ?EnsureFlipAwayFenceForPlane@CDDisplaySwapChain@@UEAAJIPEAUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     ?EnsureFlipAwayFenceForPlane@CLegacySwapChain@@UEAAJIPEAUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 *     ?OpenOnAdapter@CCrossAdapterTexture@@UEBAJU_LUID@@PEAPEAVICrossAdapterTexture@@@Z
 *     ?ShareToD3D12@CD3DDevice@@QEAAJPEAUIUnknown@@PEAPEAUID3D12Resource@@@Z
 *     ?Start@CKstBase@@AEAAJPEBG@Z
 *     ?StartWorkerThread@CComputeScribbleScheduler@@AEAAJXZ
 *     ?SyncDesktopCaptureBits@CChannel@@UEAAJU_LUID@@HHIIW4DXGI_FORMAT@@_KPEAX@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
  {
    if ( v1 != (void *)-1LL )
    {
      return CloseHandle(v1);
    }
  }
  return result;
}
