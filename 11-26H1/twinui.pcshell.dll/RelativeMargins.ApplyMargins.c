/*
 * XREFs of ?ApplyMargins@RelativeMargins@@QEAA?AUCRect@Geometry@@AEBU23@@Z
 * Callers:
 *     ?_GetContentLocation@CMultitaskingViewFrameElement@@AEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z
 *     ?_GetIdealChildLocation@CScrollViewerHost@@AEAA?AUCRect@Geometry@@XZ
 *     ?IsExternalDrag@ElementDragData@@AEAA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall RelativeMargins::ApplyMargins(double *a1, tagRECT *a2, _DWORD *a3)
{
  int v3; // eax
  double v4; // xmm3_8
  double top; // xmm0_8
  double v6; // xmm1_8
  double v7; // xmm2_8
  double v8; // xmm1_8
  double right; // xmm0_8
  LONG v10; // eax
  __m128i v11; // xmm0

  v3 = a3[2] - *a3;
  *a2 = *(tagRECT *)a3;
  v4 = (double)v3 * a1[1];
  top = (double)a2->top;
  a2->left = (int)((double)v3 * *a1 + (double)a2->left);
  v6 = (double)(a3[3] - a3[1]);
  v7 = v6 * a1[3];
  v8 = v6 * a1[2] + top;
  right = (double)a2->right;
  a2->top = (int)v8;
  v10 = (int)(right - v4);
  v11 = _mm_cvtsi32_si128(a2->bottom);
  a2->right = v10;
  a2->bottom = (int)(_mm_cvtepi32_pd(v11).m128d_f64[0] - v7);
  return (__int64)a2;
}
