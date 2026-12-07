/*
 * XREFs of ?GetAlphaMarginsRect@CWindowNode@@AEAA_NAEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?CollectOcclusionHelper@CWindowNode@@AEAAXPEAVIBitmapResource@@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@PEAVCOcclusionContext@@PEBVCShape@@@Z
 *     ?RenderSpriteBitmap@CWindowNode@@AEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVIBitmapResource@@@Z
 * Callees:
 *     ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 *     ?IntersectWithAlphaMargins@CWindowNode@@AEBAXPEAV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@@Z
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 */

bool __fastcall CWindowNode::GetAlphaMarginsRect(const struct _MARGINS *a1, _DWORD *a2, _DWORD *a3)
{
  _OWORD *v5; // rdx
  __int64 v6; // r8
  char v7; // bl

  v7 = 0;
  if ( !AreAllMarginsZero(a1 + 42) )
  {
    *(_OWORD *)a3 = *v5;
    CWindowNode::IntersectWithAlphaMargins(v6, a3);
    return TMilRect<int,tagRECT,Mil3DRectL,RectUniqueness::_CMilRectL_>::IsEquivalentTo(a3, a2) == 0;
  }
  return v7;
}
