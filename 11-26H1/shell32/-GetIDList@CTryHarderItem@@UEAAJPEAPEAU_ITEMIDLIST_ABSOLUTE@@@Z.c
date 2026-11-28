/*
 * XREFs of ?GetIDList@CTryHarderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EFA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTryHarderItem::GetIDList(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[4], a2);
}
