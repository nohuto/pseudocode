/*
 * XREFs of ?GetMinWidth@CAppLayoutItem@@W7EAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180160FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CAppLayoutItem::GetMinWidth(__int64 a1, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  return CAppLayoutItem::GetMinWidth((CAppLayoutItem *)(a1 - 8), a2);
}
