/*
 * XREFs of ?NavigateToIDList@CAppInstanceView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EqualsViewIDList@CAppInstanceView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CAppInstanceView::NavigateToIDList(CAppInstanceView *this, const ITEMIDLIST *a2)
{
  return (unsigned int)CAppInstanceView::EqualsViewIDList(this, a2) == 0 ? 0x80004005 : 0;
}
