/*
 * XREFs of ?SupportedPanelFitterAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 * Callers:
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?CalcSwapChainBufferSize@CMonitorTransform@@QEAA?AUD2D_SIZE_U@@AEBU2@PEBVCD3DDevice@@AEBVOverlayCaps@@@Z
 *     ?DowngradeScaling@DesktopPlaneInfo@COverlayContext@@QEAAXAEBVOverlayCaps@@@Z
 *     ?IsCandidateDirectFlipCompatible@COverlayContext@@IEBA_NPEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@I_N@Z
 *     ?IsOverlayCompatibleScale@COverlayContext@@IEBA_NPEAUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@W4OverlaySize@@_N@Z
 * Callees:
 *     ?CalcStretchFactors@@YAXAEBUtagRECT@@0W4DXGI_MODE_ROTATION@@PEAM2@Z
 *     ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

char __fastcall OverlayCaps::SupportedPanelFitterAttributes(
        OverlayCaps *this,
        const struct DXGI_MULTIPLANE_OVERLAY_ATTRIBUTES *a2)
{
  char v2; // bl
  const struct tagRECT *v4; // rsi
  const struct tagRECT *v5; // r11
  float v7; // [rsp+48h] [rbp+10h] BYREF
  float v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = 1;
  if ( *((_DWORD *)a2 + 13) == 1 )
  {
    v4 = (const struct tagRECT *)((char *)a2 + 4);
    if ( TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(
           (RECT *)((char *)a2 + 4),
           (_DWORD *)a2 + 5) )
    {
      return v2;
    }
    if ( *((_DWORD *)this + 6) )
    {
      v7 = 0.0;
      v8 = 0.0;
      CalcStretchFactors(v4, v5, DXGI_MODE_ROTATION_IDENTITY, &v7, &v8);
      if ( *((float *)this + 9) < v7 || v8 < *((float *)this + 10) )
      {
        return 0;
      }
      return v2;
    }
  }
  return 0;
}
