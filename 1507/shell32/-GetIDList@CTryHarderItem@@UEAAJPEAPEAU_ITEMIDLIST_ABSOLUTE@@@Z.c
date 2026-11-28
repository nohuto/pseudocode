/*
 * XREFs of ?GetIDList@CTryHarderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180225D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTryHarderItem::GetIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[4], a2);
}
