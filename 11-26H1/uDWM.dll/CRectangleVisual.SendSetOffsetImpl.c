/*
 * XREFs of ?SendSetOffsetImpl@CRectangleVisual@@AEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     ?SendSetOffset@CRectangleVisual@@MEAAJAEBUtagPOINT@@@Z
 *     ?UpdateCompNode@CRectangleVisual@@AEAAJXZ
 * Callees:
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 */

__int64 __fastcall CRectangleVisual::SendSetOffsetImpl(CVisualProxy **this, const struct tagPOINT *a2)
{
  CVisualProxy::SetOffset(
    this[2],
    (float)((float)a2->x + *((float *)this + 48)),
    (float)((float)a2->y + *((float *)this + 49)),
    0.0);
  return 0LL;
}
