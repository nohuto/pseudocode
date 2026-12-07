/*
 * XREFs of ?SendSetSize@CSpriteVisual@@MEAAJAEBUtagSIZE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 */

__int64 __fastcall CSpriteVisual::SendSetSize(CVisualProxy **this, const struct tagSIZE *a2)
{
  CVisualProxy::SetSize(this[2], (double)a2->cx, (double)a2->cy);
  return 0LL;
}
