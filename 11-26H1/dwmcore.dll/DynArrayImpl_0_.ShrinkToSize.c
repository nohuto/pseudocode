/*
 * XREFs of ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 * Callers:
 *     ??1CAnimation@@UEAA@XZ
 *     ??1CBlurRenderingGraph@@EEAA@XZ
 *     ??1CBrush@@MEAA@XZ
 *     ??1CLegacySurfaceManager@@UEAA@XZ
 *     ??1CProjectedShadow@@MEAA@XZ
 *     ??1CScalar@@MEAA@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 *     ?Clear@CLightStack@@QEAAXXZ
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAVCVisual@@PEAVCContent@@PEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W46MilCompositingMode@@W46MilBitmapInterpolationMode@@_N7PEAUD2D_VECTOR_4F@@PEAPEAV1@@Z
 *     ?Draw@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?EndAnimation@CAnimation@@AEAAXXZ
 *     ?EnsureMetadataBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?FlushRoundTripRequests@CComposition@@AEAAXXZ
 *     ?GenerateApproxBlur@CProjectedShadow@@AEAAJPEAVCDrawingContext@@@Z
 *     ?GetIntersectingRedrawRects@CTreeDirty@@QEBAXPEBVCOcclusionContext@@AEBUD2D_RECT_F@@_NPEAV?$DynArray@UD2D_RECT_F@@$0A@@@@Z
 *     ?HandleCompletedTasks@CEffectCompilationService@@QEAAXXZ
 *     ?Initialize@CInteractionRoot@@QEAAJPEAUIManipulationContext@@_N@Z
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CGradientBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 *     ?PreComputePreSubgraph@CBspPreComputeHelper@@QEAAJPEBVCVisualTree@@PEAVCVisual@@PEBV3@@Z
 *     ?ProcessClearTimeEvents@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_CLEARTIMEEVENTS@@@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?ReleaseBspPolygonList@CVisual@@IEAAXXZ
 *     ?ReleaseCurrentBuffer@CIndirectSwapchainRenderTarget@@AEAAJXZ
 *     ?ReleaseRenderTargetBitmaps@CRenderTargetBitmapCache@@IEAAXXZ
 *     ?ReleaseRenderTargets@COffScreenRenderTarget@@MEAAXXZ
 *     ?ReleaseResources@CEffectBrush@@AEAAXXZ
 *     ?ResetPipeline@CScanPipeline@@MEAAXXZ
 *     ?ResetToStart@ClipPlaneIterator@@AEAAXXZ
 *     ?UnmapDeferredSharedSectionViews@CComposition@@IEAAXXZ
 *     ?Unregister@CIndirectSwapchainRenderTarget@@AEAAXXZ
 *     _anonymous_namespace_::SetArrayConfiguration_DwmMousewheelInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmPenInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmTouchInteractionConfigurationPrimitive_
 *     _anonymous_namespace_::SetArrayConfiguration_DwmTouchpadInteractionConfigurationPrimitive_
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Realloc@DefaultHeap@@SAPEAXPEAX_K@Z
 *     memcpy_0
 */

void __fastcall DynArrayImpl<0>::ShrinkToSize(__int64 a1, unsigned int a2)
{
  void *v2; // r9
  void *v4; // rcx
  unsigned __int64 v5; // r8
  int v6; // eax
  void *v7; // rax

  v2 = *(void **)(a1 + 8);
  v4 = *(void **)a1;
  if ( v4 != v2 )
  {
    v5 = a2 * (unsigned __int64)*(unsigned int *)(a1 + 24);
    if ( v5 <= 0xFFFFFFFF )
    {
      if ( *(_DWORD *)(a1 + 24) <= *(_DWORD *)(a1 + 16) )
      {
        memcpy_0(v2, v4, (unsigned int)v5);
        operator delete(*(void **)a1);
        *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
        v6 = *(_DWORD *)(a1 + 16);
LABEL_6:
        *(_DWORD *)(a1 + 20) = v6;
        return;
      }
      v7 = DefaultHeap::Realloc(v4, (unsigned int)v5);
      if ( v7 )
      {
        *(_QWORD *)a1 = v7;
        v6 = *(_DWORD *)(a1 + 24);
        goto LABEL_6;
      }
    }
  }
}
