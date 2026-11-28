/*
 * XREFs of ?IsWindowOwner@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005F9E0
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005E340 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x18005E480 (-IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuStaticToolbar::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != this[2] && this[38] != a2 && a2 != HWND_BROADCAST;
}
