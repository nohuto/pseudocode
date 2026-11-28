/*
 * XREFs of ?GetRECT@CRectF@@QEBA?AUtagRECT@@XZ @ 0x180153EB8
 * Callers:
 *     ?_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z @ 0x1802E1DD4 (-_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z.c)
 * Callees:
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 */

struct tagRECT *__fastcall CRectF::GetRECT(CRectF *this, struct tagRECT *__return_ptr retstr)
{
  LONG v4; // eax
  float v5; // xmm0_4
  LONG v6; // eax
  float v7; // xmm0_4
  LONG v8; // eax
  float v9; // xmm0_4

  v4 = (int)floorf_0(*(float *)this + 0.5);
  v5 = *((float *)this + 1) + 0.5;
  retstr->left = v4;
  v6 = (int)floorf_0(v5);
  v7 = *((float *)this + 2) + 0.5;
  retstr->top = v6;
  v8 = (int)floorf_0(v7);
  v9 = *((float *)this + 3);
  retstr->right = v8;
  retstr->bottom = (int)floorf_0(v9 + 0.5);
  return retstr;
}
