/*
 * XREFs of ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callers:
 *     ?FadeIn@CWallpaperWindow@@UEAAJPEAUIWallpaperWindow@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?Update@CWallpaperWindow@@UEAAJ_N@Z
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     ?EnsureBlurBrush@CWallpaperWindow@@IEAAXXZ
 *     ?Opacity@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?RegisterWallpaperUpdated@CWallpaperWindow@@IEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateVisuals@CWallpaperWindow@@IEAAXXZ
 *     ?UpdateWindowPos@CWallpaperWindow@@IEAAJXZ
 */

__int64 __fastcall CWallpaperWindow::UpdateWallpaper(CWallpaperWindow *this, float a2)
{
  __int64 v3; // rdx
  int updated; // edi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CWallpaperWindow::RegisterWallpaperUpdated(this);
  updated = CWallpaperWindow::UpdateWindowPos(this);
  if ( updated < 0 )
  {
    v6 = 307LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CWallpaperWindow::CreateWallpaperVisuals(this, v3, v5);
  if ( updated < 0 )
  {
    v6 = 309LL;
    goto LABEL_3;
  }
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::Opacity(
    (__int64 *)this + 11,
    v8,
    v9);
  CWallpaperWindow::UpdateVisuals(this);
  CWallpaperWindow::EnsureBlurBrush(this);
  CWallpaperWindow::UpdateBlurSize(this);
  return 0LL;
}
