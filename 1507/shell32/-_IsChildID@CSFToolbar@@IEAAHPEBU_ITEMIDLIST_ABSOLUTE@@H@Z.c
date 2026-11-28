/*
 * XREFs of ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18053F9D4
 * Callers:
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18053FF04 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054B270 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILIsParent @ 0x1800C8920 (ILIsParent.c)
 */

BOOL __fastcall CSFToolbar::_IsChildID(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  BOOL result; // eax

  result = 0;
  if ( a2 )
    return ILIsParent(this[25], a2, 1);
  return result;
}
