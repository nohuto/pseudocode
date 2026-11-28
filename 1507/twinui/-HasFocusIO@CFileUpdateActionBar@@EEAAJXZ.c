/*
 * XREFs of ?HasFocusIO@CFileUpdateActionBar@@EEAAJXZ @ 0x180431260
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetBarFocusElement@CFileUpdateActionBar@@AEAA?AW4FILEUPDATEBAR_ELEMENT@@XZ @ 0x1804357C0 (-_GetBarFocusElement@CFileUpdateActionBar@@AEAA-AW4FILEUPDATEBAR_ELEMENT@@XZ.c)
 */

_BOOL8 __fastcall CFileUpdateActionBar::HasFocusIO(CFileUpdateActionBar *this)
{
  return (unsigned int)CFileUpdateActionBar::_GetBarFocusElement((char *)this - 248) == -1;
}
