/*
 * XREFs of ?OnManipulationDelta@CZoom@@QEAAXMM@Z @ 0x1802DFE90
 * Callers:
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CZoom::OnManipulationDelta(CZoom *this, float a2, float a3)
{
  bool v3; // zf
  bool v4; // al

  v3 = *((_BYTE *)this + 216) == 0;
  *((float *)this + 7) = a2;
  v4 = !v3 || a2 < 0.99900001 && a2 > (float)(*((float *)this + 10) + 0.001);
  *((_BYTE *)this + 216) = v4;
  if ( !v4 )
    *((float *)this + 52) = a3;
}
