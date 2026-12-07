/*
 * XREFs of ?UpdateOpacity@CButtonVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOpacity@CVisualProxy@@QEAAJM@Z
 */

__int64 __fastcall CButtonVisual::UpdateOpacity(CVisualProxy **this)
{
  return CVisualProxy::SetOpacity(this[2], *((double *)this + 14));
}
