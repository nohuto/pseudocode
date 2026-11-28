/*
 * XREFs of ?_ZoomToBoundedTarget@CZoom@@AEAAJHMMHHM_N@Z @ 0x1802E1CCC
 * Callers:
 *     ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C (-ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z.c)
 * Callees:
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 *     ?_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z @ 0x1802E1DD4 (-_ZoomToRectManualVisualSwap@CZoom@@AEAAJAEBVCRectF@@PEBHPEAM2_N@Z.c)
 */

int CZoom::_ZoomToBoundedTarget(CZoom *this, int a2, float a3, float a4, LONG a5, LONG a6, float a7, ...)
{
  LONG v9; // ecx
  __int64 i; // rax
  bool v11; // [rsp+28h] [rbp-51h]
  struct tagSIZE v12; // [rsp+80h] [rbp+7h] BYREF
  struct tagSIZE v13; // [rsp+88h] [rbp+Fh] BYREF
  struct tagRECT v14; // [rsp+98h] [rbp+1Fh] BYREF
  float v15; // [rsp+C0h] [rbp+47h] BYREF
  float v16; // [rsp+D0h] [rbp+57h] BYREF
  va_list va; // [rsp+F8h] [rbp+7Fh] BYREF

  va_start(va, a7);
  v16 = a3;
  if ( (*((_BYTE *)this + 212) & 1) == 0 )
    return 0;
  v14 = 0LL;
  CZoom::_PrepareProportionallyPositionedRect(
    this,
    a3,
    a4,
    a7,
    0,
    a2,
    &v15,
    (float *)va,
    0LL,
    0LL,
    &v13,
    &v12,
    0LL,
    &v14,
    0LL);
  if ( v14.left <= a5 )
  {
    v9 = a6;
    if ( v14.right >= a6 || a6 - v12.cx > a5 )
      goto LABEL_9;
    v14.left = a6 - v12.cx;
  }
  else
  {
    v9 = a5 + v12.cx;
    v14.left = a5;
  }
  v14.right = v9;
LABEL_9:
  for ( i = 0LL; i < 16; i += 4LL )
    *(float *)((char *)&v13.cx + i) = (float)*(int *)((char *)&v14.left + i);
  return CZoom::_ZoomToRectManualVisualSwap(this, (const struct CRectF *)&v13, 0LL, &v16, 0LL, v11);
}
