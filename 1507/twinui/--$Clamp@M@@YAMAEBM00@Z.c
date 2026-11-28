/*
 * XREFs of ??$Clamp@M@@YAMAEBM00@Z @ 0x180138154
 * Callers:
 *     ??0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z @ 0x18011795C (--0CTileController@@QEAA@PEAUITileModel@@PEAUIGridModelModify@@PEAUITileView@@PEAUIAppIDMap@@@Z.c)
 *     ?_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVCRectF@@@Z @ 0x1802E1980 (-_PrepareProportionallyPositionedRect@CZoom@@AEAAXMMM_NHPEAM111PEAUtagSIZE@@21PEAUtagRECT@@PEAVC.c)
 * Callees:
 *     <none>
 */

float __fastcall Clamp<float>(float *a1, __int64 a2, __int64 a3)
{
  float result; // xmm0_4

  result = *a1;
  if ( *(float *)a2 > *a1 )
    return *(float *)a2;
  if ( result > *(float *)a3 )
    return *(float *)a3;
  return result;
}
