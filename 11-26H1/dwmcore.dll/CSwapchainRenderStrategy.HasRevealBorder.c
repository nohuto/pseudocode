/*
 * XREFs of ?HasRevealBorder@CSwapchainRenderStrategy@@UEBA_NPEBVCSurfaceBrush@@PEAU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?Draw@CSwapchainRenderStrategy@@UEBAJPEAVCSurfaceBrush@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DCompChromiumK2@@@details@wil@@QEAA_NXZ
 *     ?GetBorderColor@CCompositionSurfaceBitmap@@QEBA?AU_D3DCOLORVALUE@@XZ
 *     ?GetSizePreference@CCompositionSurfaceBitmap@@QEBA?AW4SizePreference@@XZ
 *     ?GetSurface@CSurfaceBrush@@QEBAPEAVCResource@@XZ
 *     ?HasSwapChainAttributes@CCompositionSurfaceBitmap@@QEBA_NXZ
 */

char __fastcall CSwapchainRenderStrategy::HasRevealBorder(
        CSwapchainRenderStrategy *this,
        const struct CSurfaceBrush *a2,
        struct _D3DCOLORVALUE *a3)
{
  CCompositionSurfaceBitmap *Surface; // rsi
  int SizePreference; // edi
  struct _D3DCOLORVALUE v7; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)a2 + 44) == 1 )
  {
    return 0;
  }
  Surface = CSurfaceBrush::GetSurface(a2);
  if ( !CCompositionSurfaceBitmap::HasSwapChainAttributes(Surface) )
  {
    return 0;
  }
  SizePreference = CCompositionSurfaceBitmap::GetSizePreference((__int64)Surface);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DCompChromiumK2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DCompChromiumK2>::GetImpl'::`2'::impl) )
  {
    if ( SizePreference == 3 )
    {
      return 0;
    }
  }
  if ( !SizePreference )
  {
    return 0;
  }
  CCompositionSurfaceBitmap::GetBorderColor(Surface, &v7);
  if ( COERCE_FLOAT(LODWORD(v7.a) & _xmm) < 0.0000011920929 )
  {
    return 0;
  }
  if ( a3 )
  {
    *(struct _D3DCOLORVALUE *)&a3->r = *(struct _D3DCOLORVALUE *)&v7.r;
  }
  return 1;
}
