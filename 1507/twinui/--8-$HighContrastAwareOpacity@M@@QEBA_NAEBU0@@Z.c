/*
 * XREFs of ??8?$HighContrastAwareOpacity@M@@QEBA_NAEBU0@@Z @ 0x180395AA8
 * Callers:
 *     ?CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDCompThumbnail@@1PEAPEAU4@2@Z @ 0x180395E74 (-CreateContentDimmingLayerThumbnail@CMultitaskingViewFrameElement@@AEAAJUCSize@Geometry@@PEAUIDC.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800A91C4 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 */

_BOOL8 __fastcall HighContrastAwareOpacity<float>::operator==(float *a1, float *a2)
{
  float v3; // xmm6_4

  v3 = HighContrastAwareOpacity<float>::operator float(a1);
  return v3 == HighContrastAwareOpacity<float>::operator float(a2);
}
