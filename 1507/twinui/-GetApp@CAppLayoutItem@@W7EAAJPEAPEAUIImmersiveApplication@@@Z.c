/*
 * XREFs of ?GetApp@CAppLayoutItem@@W7EAAJPEAPEAUIImmersiveApplication@@@Z @ 0x180160F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayoutItem::GetApp(__int64 a1, struct IImmersiveApplication **a2)
{
  return CAppLayoutItem::GetApp((CAppLayoutItem *)(a1 - 8), a2);
}
