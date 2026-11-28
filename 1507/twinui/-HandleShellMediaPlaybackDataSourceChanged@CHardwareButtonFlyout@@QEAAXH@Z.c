/*
 * XREFs of ?HandleShellMediaPlaybackDataSourceChanged@CHardwareButtonFlyout@@QEAAXH@Z @ 0x180504B3C
 * Callers:
 *     ?NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ @ 0x1804E4620 (-NotifyShellMediaPlaybackDataSourceChanged@CAudioFlyoutController@@UEAAJXZ.c)
 *     ?Show@CAudioFlyoutController@@UEAAJHK@Z @ 0x1804E4710 (-Show@CAudioFlyoutController@@UEAAJHK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CHardwareButtonFlyout::HandleShellMediaPlaybackDataSourceChanged(HWND *this, int a2)
{
  if ( *((_BYTE *)this[4] + 76) )
    PostMessageW(this[7], a2 != 0 ? 1047 : 1045, 0LL, 0LL);
}
