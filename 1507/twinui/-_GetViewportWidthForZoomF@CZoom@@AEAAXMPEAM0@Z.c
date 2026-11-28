/*
 * XREFs of ?_GetViewportWidthForZoomF@CZoom@@AEAAXMPEAM0@Z @ 0x1802E18F0
 * Callers:
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CZoom::_GetViewportWidthForZoomF(CZoom *this, float a2, float *a3, float *a4)
{
  float v8; // xmm1_4
  int v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+54h] [rbp+Ch]

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 11) + 32LL))(*((_QWORD *)this + 11), &v9);
  v8 = (float)((float)v10 * *((float *)this + 9)) / a2;
  *a3 = (float)((float)v9 * *((float *)this + 9)) / a2;
  *a4 = v8;
}
