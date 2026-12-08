/*
 * XREFs of ?IsEquivalentTo@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 * Callers:
 *     ?CalcOverlaySize@COverlayContext@@IEBA?AW4OverlaySize@@AEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 *     ?CanFastDisableDesktopPlane@COverlayContext@@IEAA_NAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@@Z
 *     ?ProcessSetSurfaces@CCompositionMipmapSurface@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONMIPMAPSURFACE_SETSURFACES@@PEBXI@Z
 *     ?SupportedPanelFitterAttributes@OverlayCaps@@QEBA_NAEBUDXGI_MULTIPLANE_OVERLAY_ATTRIBUTES@@@Z
 * Callees:
 *     ?IsInfinite@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

char __fastcall TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEquivalentTo(
        RECT *a1,
        _DWORD *a2)
{
  unsigned __int32 right; // r10d
  LONG *p_top; // r9
  char v4; // r8

  if ( a1->left == *a2 && a1->top == a2[1] && a1->right == a2[2] && a1->bottom == a2[3] )
  {
    return 1;
  }
  right = a1->right;
  p_top = &a1->top;
  if ( (right <= a1->left || a1->bottom <= (unsigned int)*p_top) && (a2[2] <= *a2 || a2[3] <= a2[1]) )
  {
    return 1;
  }
  if ( (v4 = 0, right == -1) && !a1->left || !*p_top && a1->bottom == -1 )
  {
    if ( TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsInfinite(a2) )
    {
      return 1;
    }
  }
  return v4;
}
