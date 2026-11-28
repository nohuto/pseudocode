/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18054B1B0
 * Callers:
 *     ?IsWindowOwner@CMenuSFToolbar@@WBHA@EAAJPEAUHWND__@@@Z @ 0x1801754F0 (-IsWindowOwner@CMenuSFToolbar@@WBHA@EAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuSFToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return this[29] != a2 && this[28] != a2 && a2 != HWND_BROADCAST;
}
