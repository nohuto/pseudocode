/*
 * XREFs of ?SendSetOffset@CVisual@@MEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 */

__int64 __fastcall CVisual::SendSetOffset(CVisualProxy **this, const struct tagPOINT *a2)
{
  return CVisualProxy::SetOffset(this[2], (double)a2->x, (double)a2->y, 0.0);
}
