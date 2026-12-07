/*
 * XREFs of ??0CRectangleVisual@@IEAA@XZ
 * Callers:
 *     ??0CAnimatedTransitionVisual@@IEAA@XZ
 *     ??0CButtonGlyph@@IEAA@XZ
 *     ??0CNineGridVisual@@QEAA@XZ
 *     ??0CSolidRectangleVisual@@QEAA@XZ
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ?Create@CBorderSprite@@SAJPEAPEAV1@@Z
 *     ?Create@CDesktopThumbnailCVIVisual@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0CSpriteVisual@@QEAA@XZ
 */

CRectangleVisual *__fastcall CRectangleVisual::CRectangleVisual(CRectangleVisual *this)
{
  __int64 v1; // r11
  CRectangleVisual *result; // rax

  CSpriteVisual::CSpriteVisual(this);
  *(_QWORD *)(v1 + 184) = 0LL;
  result = (CRectangleVisual *)v1;
  *(_OWORD *)(v1 + 192) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcEmpty;
  return result;
}
