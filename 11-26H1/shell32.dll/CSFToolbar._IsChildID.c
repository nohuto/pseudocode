/*
 * XREFs of ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall CSFToolbar::_IsChildID(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  BOOL result; // eax

  result = 0;
  if ( a2 )
  {
    return ILIsParent(this[26], a2, 1);
  }
  return result;
}
