/*
 * XREFs of ?GetIDList@CListViewHost@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CListViewHost::GetIDList(const ITEMIDLIST **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[97], a2);
}
