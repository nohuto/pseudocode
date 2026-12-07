/*
 * XREFs of ?HasNonDefaultWindowBackgroundTreatmentInternal@CVisual@@QEBA_NXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisual::HasNonDefaultWindowBackgroundTreatmentInternal(CVisual *this)
{
  return (**((_DWORD **)this + 28) & 0x800000) != 0;
}
