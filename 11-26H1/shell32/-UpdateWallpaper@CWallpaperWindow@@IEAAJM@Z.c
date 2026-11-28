/*
 * XREFs of ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801934D0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x180216F80 (-FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?Update@CWallpaperWindow@@UEAAJ_N@Z @ 0x1804FE000 (-Update@CWallpaperWindow@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ @ 0x180201DCC (-EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ @ 0x1802029D0 (-UpdateBlurSize@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateVisuals@CWallpaperWindow@@IEAAXXZ @ 0x180216368 (-UpdateVisuals@CWallpaperWindow@@IEAAXXZ.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEAAJXZ @ 0x180216884 (-UpdateWindowPos@CWallpaperWindow@@IEAAJXZ.c)
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1802171A4 (-RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z @ 0x180224B88 (-Opacity@-$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@.c)
 */

__int64 __fastcall CWallpaperWindow::UpdateWallpaper(CWallpaperWindow *this, float a2)
{
  int updated; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CWallpaperWindow::RegisterWallpaperUpdated(this);
  updated = CWallpaperWindow::UpdateWindowPos(this);
  if ( updated < 0 )
  {
    v4 = 307LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CWallpaperWindow::CreateWallpaperVisuals(this);
  if ( updated < 0 )
  {
    v4 = 309LL;
    goto LABEL_3;
  }
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity((char *)this + 88);
  CWallpaperWindow::UpdateVisuals(this);
  CWallpaperWindow::EnsureBlurBrush(this);
  CWallpaperWindow::UpdateBlurSize(this);
  return 0LL;
}
