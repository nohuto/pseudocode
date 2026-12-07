/*
 * XREFs of ?IsEquivalentTo@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 * Callers:
 *     ?ApplyDirty@CSurfaceBrush@@AEAAXPEAVCRectanglesShape@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?AreWorldBoundsUnchangedForPreCompute@CWindowBackgroundTreatment@@QEBA_NXZ
 *     ?OnSurfaceContentRectChanging@CSurfaceBrush@@QEAAJAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?SetSurfaceContentRect@CSceneSurfaceMaterialInput@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 *     ?UpdateTransformAndTreeBounds@CRemoteAppRenderTarget@@IEAAXXZ
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 */

char __fastcall TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEquivalentTo(
        const __m128i *a1,
        const __m128i *a2)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm3
  const struct D2D_RECT_F *v4; // r8
  float *v5; // r9
  char v6; // dl
  float *v7; // r8

  v2 = (__m128)_mm_loadu_si128(a2);
  v3 = (__m128)_mm_loadu_si128(a1);
  if ( v3.m128_f32[0] == v2.m128_f32[0]
    && _mm_shuffle_ps(v3, v3, 85).m128_f32[0] == _mm_shuffle_ps(v2, v2, 85).m128_f32[0]
    && _mm_shuffle_ps(v3, v3, 170).m128_f32[0] == _mm_shuffle_ps(v2, v2, 170).m128_f32[0]
    && _mm_shuffle_ps(v3, v3, 255).m128_f32[0] == _mm_shuffle_ps(v2, v2, 255).m128_f32[0]
    || IsEmpty((const struct D2D_RECT_F *)a1) && IsEmpty(v4)
    || TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(v5)
    && TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite(v7) )
  {
    return 1;
  }
  return v6;
}
