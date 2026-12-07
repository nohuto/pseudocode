/*
 * XREFs of McGenEventWrite_EventWriteTransfer
 * Callers:
 *     ??0CaptureBitsResponse@@QEAA@PEAVCGlobalSurfaceManager@@PEAVCChannelContext@@PEAVCVisualTree@@MAEBUWICRect@@W4DXGI_FORMAT@@_K@Z
 *     ?ActiveAnimationsTelemetry@CComposition@@IEAAXXZ
 *     ?Add@CTreeDirty@@QEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?ApplyState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?BeginCompositionFrame@CComposition@@IEAAJXZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?Channel_CreateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_CREATERESOURCE@@@Z
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?Clear@CD2DContext@@UEAAXPEBVID2DContextOwner@@AEBU_D3DCOLORVALUE@@@Z
 *     ?ClearCaches@CComposition@@IEBA_NXZ
 *     ?CopyFrontToBackBuffer@CCompSwapChain@@UEAAJXZ
 *     ?CopyFrontToBackBuffer@COverlaySwapChain@@UEAAJXZ
 *     ?Create@CD3DPixelShader@@SAJPEAVCD3DDevice@@PEBX_KPEAPEAV1@@Z
 *     ?Create@CSurfaceShaderComposer@@SAJPEAVCD3DDevice@@PEAPEAV1@@Z
 *     ?CreateBitmap@CExternalLayer@@KAJAEBVCResourceTag@@AEBUD2D_POINTANDSIZE_L@@AEBUPixelFormatInfo@@AEBVRenderTargetInfo@@W4Enum@CacheMode@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?DiscardView@CD3DDevice@@QEAAXPEAUID3D11View@@PEBUtagRECT@@I@Z
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 *     ?DrawFallback@CSuperWetInkScribbleBase@@UEAAJPEAVCDrawingContext@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?DrawShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?DxFlipConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCCompositionSurfaceBitmap@@@Z
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 *     ?EnsureBeginDraw@CD2DContext@@AEAAXXZ
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?FillShape@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEBUID2D1Geometry@@PEAUID2D1Brush@@W4D2D1_ANTIALIAS_MODE@@W4D2D1_PRIMITIVE_BLEND@@@Z
 *     ?FillShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@@Z
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?GenerateShaders@CD3DDevice@@AEAAJXZ
 *     ?GetBits@CaptureBitsResponse@@IEAAJXZ
 *     ?GetBrushParameters@CEffectBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?IsCustomPresentDurationSupported@COverlayContext@@IEBA_NAEBVOverlayPlaneInfo@1@@Z
 *     ?IsSuperWetCompatible@CGenericInk@@UEAA_NPEAVCD3DDevice@@AEBUDCompWetInkStrokeRenderState@@_N@Z
 *     ?LinkShader@@YAJAEBUShaderLinkingBody@@AEBUShaderLinkingConfig@@V?$span@PEBUShaderLinkingBody@@$0?0@gsl@@PEAUVertexShaderDesc@@PEAPEAUID3D10Blob@@@Z
 *     ?ManipulationThreadMain@CGlobalManipulationManager@@EEAAJXZ
 *     ?OpenSharedTexture@CD3DDevice@@QEAAJPEAX_NPEAPEAUID3D11Texture2D@@@Z
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 *     ?ProcessBatches@CComposition@@IEAAJXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 *     ?ProcessSurfaceUpdate@CGlobalCompositionSurfaceInfo@@UEAAJAEBUCSM_SURFACE_UPDATE_@@@Z
 *     ?ProcessSurfaceUpdates@CGlobalSurfaceManager@@UEAAJXZ
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 *     ?RenderDirtyRegion@CDDisplayRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?Report@CProcessAttributionReporter@@QEAAXXZ
 *     ?RestoreState@CD2DLayer@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?Snapshot@CCachedVisualImage@@QEAAJXZ
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 *     ?SubmitRenderCommand@CD2DContext@@QEAAJ$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@PEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?UpdateAnimateResources@CComposition@@IEAAXXZ
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?UpdateExpressions@CComposition@@QEAAXXZ
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K@Z
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 *     _anonymous_namespace_::OutputCurrentFrameToEtw
 *     McTemplateU0_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0dd_EventWriteTransfer
 *     McTemplateU0dffffq_EventWriteTransfer
 *     McTemplateU0dxt_EventWriteTransfer
 *     McTemplateU0ffff_EventWriteTransfer
 *     McTemplateU0nqq_EventWriteTransfer
 *     McTemplateU0nqqt_EventWriteTransfer
 *     McTemplateU0nqxxxq_EventWriteTransfer
 *     McTemplateU0ntqqxxnnn_EventWriteTransfer
 *     McTemplateU0nxnnn_EventWriteTransfer
 *     McTemplateU0pdsddt_EventWriteTransfer
 *     McTemplateU0pffffss_EventWriteTransfer
 *     McTemplateU0ppffff_EventWriteTransfer
 *     McTemplateU0ppffffddtt_EventWriteTransfer
 *     McTemplateU0pppffff_EventWriteTransfer
 *     McTemplateU0ppqx_EventWriteTransfer
 *     McTemplateU0pq_EventWriteTransfer
 *     McTemplateU0pqnz_EventWriteTransfer
 *     McTemplateU0pqqNR2_EventWriteTransfer
 *     McTemplateU0pxffffffffffffffff_EventWriteTransfer
 *     McTemplateU0pxqtq_EventWriteTransfer
 *     McTemplateU0pxt_EventWriteTransfer
 *     McTemplateU0pxttt_EventWriteTransfer
 *     McTemplateU0pxxxq_EventWriteTransfer
 *     McTemplateU0pxxxqqq_EventWriteTransfer
 *     McTemplateU0qdffff_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 *     McTemplateU0qqp_EventWriteTransfer
 *     McTemplateU0qqq_EventWriteTransfer
 *     McTemplateU0qqqff_EventWriteTransfer
 *     McTemplateU0qqqq_EventWriteTransfer
 *     McTemplateU0qqqqx_EventWriteTransfer
 *     McTemplateU0qqqqxx_EventWriteTransfer
 *     McTemplateU0qqqxx_EventWriteTransfer
 *     McTemplateU0qqqxxpp_EventWriteTransfer
 *     McTemplateU0qqt_EventWriteTransfer
 *     McTemplateU0qqtt_EventWriteTransfer
 *     McTemplateU0qqx_EventWriteTransfer
 *     McTemplateU0qqxqNR3_EventWriteTransfer
 *     McTemplateU0qqxqx_EventWriteTransfer
 *     McTemplateU0qttttt_EventWriteTransfer
 *     McTemplateU0qx_EventWriteTransfer
 *     McTemplateU0qxqNR2_EventWriteTransfer
 *     McTemplateU0qxqq_EventWriteTransfer
 *     McTemplateU0qxx_EventWriteTransfer
 *     McTemplateU0s_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 *     McTemplateU0txqqxqx_EventWriteTransfer
 *     McTemplateU0x_EventWriteTransfer
 *     McTemplateU0xd_EventWriteTransfer
 *     McTemplateU0xddddd_EventWriteTransfer
 *     McTemplateU0xdddddddd_EventWriteTransfer
 *     McTemplateU0xdddddddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xddqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xf_EventWriteTransfer
 *     McTemplateU0xn_EventWriteTransfer
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqf_EventWriteTransfer
 *     McTemplateU0xqq_EventWriteTransfer
 *     McTemplateU0xqqdddd_EventWriteTransfer
 *     McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xqqxqx_EventWriteTransfer
 *     McTemplateU0xqt_EventWriteTransfer
 *     McTemplateU0xqx_EventWriteTransfer
 *     McTemplateU0xqxt_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxdddddd_EventWriteTransfer
 *     McTemplateU0xxddffff_EventWriteTransfer
 *     McTemplateU0xxq_EventWriteTransfer
 *     McTemplateU0xxqf_EventWriteTransfer
 *     McTemplateU0xxqNR2_EventWriteTransfer
 *     McTemplateU0xxqq_EventWriteTransfer
 *     McTemplateU0xxqqqqq_EventWriteTransfer
 *     McTemplateU0xxqqqxxqqqq_EventWriteTransfer
 *     McTemplateU0xxx_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 *     McTemplateU0xxxqNR3_EventWriteTransfer
 *     McTemplateU0xxxqqqn_EventWriteTransfer
 *     McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer
 *     McTemplateU0xxxqqxqxqxqx_EventWriteTransfer
 *     McTemplateU0xxxxq_EventWriteTransfer
 *     McTemplateU0xxxxx_EventWriteTransfer
 *     McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer
 *     McTemplateU0zttq_EventWriteTransfer
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v7; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  if ( v5 )
  {
    UserData->Ptr = (ULONGLONG)v5;
    v7 = 2;
    v8 = *v5;
  }
  else
  {
    v7 = 0;
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v7;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
