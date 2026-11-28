/*
 * XREFs of ?_ClearSelectionIfChangePending@CDefView@@AEAAXXZ @ 0x1800B62B0
 * Callers:
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x1800B5CA8 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1800B5D44 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefView::_ClearSelectionIfChangePending(CDefView *this)
{
  if ( (*((_DWORD *)this + 222) & 0x2000) != 0 )
    CDefView::_ClearCachedSelection(this);
}
