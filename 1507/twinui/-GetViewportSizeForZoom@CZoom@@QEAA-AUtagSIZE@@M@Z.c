/*
 * XREFs of ?GetViewportSizeForZoom@CZoom@@QEAA?AUtagSIZE@@M@Z @ 0x1802DFB98
 * Callers:
 *     ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C (-ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z.c)
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 *     ?_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z @ 0x1802E1DD4 (-_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

struct tagSIZE __fastcall CZoom::GetViewportSizeForZoom(CZoom *this, float a2, float a3)
{
  int *v3; // rdx
  int *v5; // r14
  __m128i v6; // xmm0

  v5 = v3;
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), v3);
  v6 = _mm_cvtsi32_si128(v5[1]);
  *v5 = (int)(float)((float)((float)*v5 * *((float *)this + 9)) / a3);
  v5[1] = (int)(float)((float)(_mm_cvtepi32_ps(v6).m128_f32[0] * *((float *)this + 9)) / a3);
  return (struct tagSIZE)v5;
}
