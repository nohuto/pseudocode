/*
 * XREFs of ?GetCurrentFrameId@@YA_KXZ
 * Callers:
 *     ??0CEffectCompilationTask@@AEAA@PEAVCEffectCompilationService@@PEAUIEffectDescription@Composition@UI@Windows@@@Z
 *     ??1CVisual@@MEAA@XZ
 *     ?AddNewContent@CComposeTop@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?AddRenderTarget@CRenderTargetManager@@AEAAXPEAVIRenderTarget@@@Z
 *     ?BeginOverlayCandidateCollection@COverlayContext@@QEAA_NPEBVCRegion@@PEAV2@@Z
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DbgSaveOverlayStateInfoBefore@COverlayContext@@AEAAXXZ
 *     ?DeleteUnusedDevices@CDeviceManager@@AEAAXXZ
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 *     ?EnsureWorldTransform@CVisual@@AEBA_NPEBVCVisualTree@@PEAVCTreeData@@@Z
 *     ?FinalRelease@CScratchRenderTargetBitmap@@UEAAXXZ
 *     ?GetOrCreateCVIForRealizationSize@CVisualSurface@@AEAAJAEBUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 *     ?GetPresentTime@CRemoteRenderTarget@@IEBA_KXZ
 *     ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 *     ?InvalidateAnimationSources@CDataSourceReader@@QEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?NotifyBeginFrame@CRenderPerf@@QEAAXW4Type@IRenderTarget@@@Z
 *     ?NotifyDrawVisualTree@CRenderPerf@@QEAAX_K@Z
 *     ?NotifyEndFrame@CRenderPerf@@QEAAXXZ
 *     ?NotifyPresent@CTargetStats@@QEAAXJ_K@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChain1@@IIAEBUDXGI_PRESENT_PARAMETERS@@@Z
 *     ?Present@CD3DDevice@@QEAAJPEAUIDXGISwapChainDWM1@@IIIPEAUIDXGIResource@@PEBUtagRECT@@I@Z
 *     ?Present@CRemoteRenderTarget@@IEAAJXZ
 *     ?ProcessSetBlurredWallpaperSurface@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETBLURREDWALLPAPERSURFACE@@@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 *     ?RenderPerf_ApplyLayer@CLayer@@QEBAXXZ
 *     ?RequiresRendering@CBackdropVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?SetBooleanValue@DataSourceProxy@@MEAAJI_N@Z
 *     ?Trace_FrameRender@CRenderPerf@@IEAAXXZ
 *     ?Trace_TargetRender@CRenderPerf@@IEAAXW4Type@IRenderTarget@@@Z
 *     ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?Update@CCpuClippingData@@QEAAJPEBVCVisualTree@@PEAVCVisual@@AEBVCScopedClipStack@@PEBVCShape@@PEBVCMILMatrix@@PEBV1@W4D2D1_ANTIALIAS_MODE@@W4CpuClippingScopeMode@@@Z
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 *     ?UpdateMPOCaps@COverlayContext@@QEAAJXZ
 *     ?UpdateVisualProperty@CProjectedShadowCaster@@QEAAXPEBVCVisualTree@@@Z
 * Callees:
 *     <none>
 */

CComposition *GetCurrentFrameId(void)
{
  CComposition *result; // rax

  result = g_pComposition;
  if ( g_pComposition )
  {
    return (CComposition *)*((_QWORD *)g_pComposition + 115);
  }
  return result;
}
