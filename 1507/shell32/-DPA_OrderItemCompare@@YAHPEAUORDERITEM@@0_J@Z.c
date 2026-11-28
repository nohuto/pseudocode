/*
 * XREFs of ?DPA_OrderItemCompare@@YAHPEAUORDERITEM@@0_J@Z @ 0x180436400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall DPA_OrderItemCompare(void *p1, void *p2, LPARAM lParam)
{
  return OrderItem_Compare(p1, p2, lParam);
}
