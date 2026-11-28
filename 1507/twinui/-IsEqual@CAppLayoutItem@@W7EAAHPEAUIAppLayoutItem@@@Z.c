/*
 * XREFs of ?IsEqual@CAppLayoutItem@@W7EAAHPEAUIAppLayoutItem@@@Z @ 0x180161010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutItem::IsEqual(__int64 a1, struct IAppLayoutItem *a2)
{
  return CAppLayoutItem::IsEqual((CAppLayoutItem *)(a1 - 8), a2);
}
