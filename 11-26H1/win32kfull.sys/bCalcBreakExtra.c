/*
 * XREFs of ?bCalcBreakExtra@@YAEVEFLOAT@@JJPEAJ@Z
 * Callers:
 *     ?vCharPos_G2@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJPEAJ@Z
 *     ?vCharPos_G3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJPEBJPEAJ@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVXDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ??$SafeDivide@JJJ@@YAJJJPEAJ@Z
 *     bFToL
 */

bool __fastcall bCalcBreakExtra(int a1, int a2, int a3)
{
  double v5; // xmm0_8
  int *v6; // r11
  int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    return 0;
  }
  *(_QWORD *)&v5 = COERCE_UNSIGNED_INT((float)a2);
  v7 = 0;
  *(float *)&v5 = *(float *)&v5 * *(float *)&a1;
  bFToL(v5, &v7, 0);
  return (unsigned int)SafeDivide<long,long,long>(v7, a3, v6) == 0;
}
