/*
 * XREFs of ?SubgraphHasBackdropInput@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::SubgraphHasBackdropInput(CVisual *this)
{
  return *((_DWORD *)this + 64) > 0;
}
