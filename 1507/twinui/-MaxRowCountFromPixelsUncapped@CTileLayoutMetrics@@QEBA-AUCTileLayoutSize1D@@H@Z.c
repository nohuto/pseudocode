/*
 * XREFs of ?MaxRowCountFromPixelsUncapped@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118BA8
 * Callers:
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28 (-MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 * Callees:
 *     <none>
 */

int *__fastcall CTileLayoutMetrics::MaxRowCountFromPixelsUncapped(_DWORD *a1, int *a2, int a3)
{
  int v4; // r8d
  int v5; // ecx
  int v6; // eax

  v4 = (a3 + a1[42]) / (a1[42] + a1[44]);
  if ( v4 < 1 )
    v4 = 1;
  if ( a1[40] <= 1u )
  {
    if ( v4 % 2 == 1 )
      --v4;
    if ( v4 < 2 )
      v4 = 2;
  }
  v5 = a1[2] * (v4 - 1);
  v6 = v4 * a1[4];
  *a2 = v4;
  a2[1] = v6 + v5;
  return a2;
}
