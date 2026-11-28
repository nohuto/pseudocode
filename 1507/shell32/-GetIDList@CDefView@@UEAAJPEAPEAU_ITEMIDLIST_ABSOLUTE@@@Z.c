/*
 * XREFs of ?GetIDList@CDefView@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180087390
 * Callers:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetIDList(const struct _ITEMIDLIST_RELATIVE **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[75], a2);
}
