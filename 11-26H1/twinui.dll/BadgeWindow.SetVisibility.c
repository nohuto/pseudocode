/*
 * XREFs of ?SetVisibility@BadgeWindow@@AEAAJ_N@Z
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ
 *     ?Show@BadgeWindow@@UEAAJXZ
 * Callees:
 *     ?IsVisible@BadgeWindow@@UEAA_NXZ
 */

__int64 __fastcall BadgeWindow::SetVisibility(HWND *this, unsigned __int8 a2)
{
  int v2; // ebx

  v2 = a2;
  if ( BadgeWindow::IsVisible(this) != a2 )
  {
    ShowWindow(this[3], 8 * v2);
  }
  return 0LL;
}
