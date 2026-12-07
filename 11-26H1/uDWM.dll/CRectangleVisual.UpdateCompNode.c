/*
 * XREFs of ?UpdateCompNode@CRectangleVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 * Callees:
 *     ?Height@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 *     ?SendSetOffsetImpl@CRectangleVisual@@AEAAJAEBUtagPOINT@@@Z
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 *     ?Width@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAMXZ
 */

__int64 __fastcall CRectangleVisual::UpdateCompNode(CRectangleVisual *this)
{
  double v2; // xmm2_8
  float *v3; // rcx
  float v4; // xmm0_4

  CRectangleVisual::SendSetOffsetImpl((CVisualProxy **)this, (const struct tagPOINT *)this + 7);
  v2 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Height((__int64)this + 192);
  v4 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Width(v3);
  CVisualProxy::SetSize(*((CVisualProxy **)this + 2), v4, v2);
  return 0LL;
}
