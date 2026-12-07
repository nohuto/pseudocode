/*
 * XREFs of ?HasNonDefaultEffectInternal@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::HasNonDefaultEffectInternal(CVisual *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 28) + 3LL) & 1;
}
