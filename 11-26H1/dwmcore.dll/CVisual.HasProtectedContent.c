/*
 * XREFs of ?HasProtectedContent@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::HasProtectedContent(CVisual *this)
{
  return (*((_BYTE *)this + 102) & 0x40) != 0;
}
