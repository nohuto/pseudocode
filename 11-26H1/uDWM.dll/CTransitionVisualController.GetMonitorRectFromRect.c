/*
 * XREFs of ?GetMonitorRectFromRect@CTransitionVisualController@@SAXPEBUtagRECT@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?GetMonitorRectFromRectImpl@CTransitionVisualController@@KAXPEBUtagRECT@@PEAU2@@Z
 */

void __fastcall CTransitionVisualController::GetMonitorRectFromRect(const struct tagRECT *a1, struct tagRECT *a2)
{
  LONG v3; // xmm1_4
  __m128i v4; // xmm0
  LONG v5; // xmm1_4
  struct tagRECT v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  CTransitionVisualController::GetMonitorRectFromRectImpl(a1, &v6);
  *(float *)&v3 = (float)v6.top;
  *(float *)&a2->left = (float)v6.left;
  v4 = _mm_cvtsi32_si128(v6.right);
  a2->top = v3;
  *(float *)&v5 = (float)v6.bottom;
  a2->right = _mm_cvtepi32_ps(v4).m128_u32[0];
  a2->bottom = v5;
}
