/*
 * XREFs of ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0
 * Callers:
 *     ?FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDD10 (-FrameMouseWheelEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0 (-_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z.c)
 *     ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0 (-_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall CZoom::MapInputToZoomTarget(
        CZoom *this,
        struct DirectUI::Element *a2,
        const struct Geometry::CPoint *a3,
        float *a4,
        float *a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v9; // eax
  DirectUI::TouchScrollViewer *v10; // rcx
  unsigned int v11; // eax
  __m128i v12; // xmm0
  float *v13; // rax
  float v14; // xmm1_4
  int v15; // [rsp+50h] [rbp+20h] BYREF
  int v16; // [rsp+54h] [rbp+24h]
  unsigned __int64 v17; // [rsp+60h] [rbp+30h] BYREF

  v5 = *(_QWORD *)a3;
  v15 = 0;
  v16 = 0;
  v17 = v5;
  if ( DirectUI::Element::IsRTL(a2) )
  {
    v9 = DUI_GetElementExtent(a2).cx - v5 - 1;
    LODWORD(v17) = v9;
    HIDWORD(v5) = HIDWORD(v17);
  }
  else
  {
    v9 = v17;
  }
  v10 = (DirectUI::TouchScrollViewer *)*((_QWORD *)this + 13);
  v17 = __PAIR64__(HIDWORD(v5), v9);
  if ( !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v10) || (*((_BYTE *)this + 212) & 2) != 0 )
  {
    DUI_MapElementPoint(a2, *((_QWORD *)this + 17), 0LL, &v17, &v15);
    v11 = v15;
  }
  else
  {
    DUI_MapElementPoint(a2, *((_QWORD *)this + 19), 0LL, &v17, &v15);
    v11 = (int)(float)((float)v15 + *((float *)this + 5));
  }
  v12 = _mm_cvtsi32_si128(v11);
  v13 = a5;
  v14 = (float)v16;
  *(_DWORD *)a4 = _mm_cvtepi32_ps(v12).m128_u32[0];
  *v13 = v14;
}
