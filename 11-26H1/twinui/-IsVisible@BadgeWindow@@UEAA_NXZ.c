/*
 * XREFs of ?IsVisible@BadgeWindow@@UEAA_NXZ @ 0x1801D6D60
 * Callers:
 *     ?SetVisibility@BadgeWindow@@AEAAJ_N@Z @ 0x1801D7BE4 (-SetVisibility@BadgeWindow@@AEAAJ_N@Z.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7F10 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall BadgeWindow::IsVisible(HWND *this)
{
  return IsWindowVisible(this[3]);
}
