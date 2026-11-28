/*
 * XREFs of ?UpdateBlurredWallpaper@CDesktopBrowser@@UEAAXAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180202180
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x1800FA63C (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 */

void __fastcall CDesktopBrowser::UpdateBlurredWallpaper(
        CDesktopBrowser *this,
        struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  struct winrt::Windows::UI::Composition::CompositionEffectBrush *v2; // rdx
  __int64 v3; // r8

  if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)((char *)this - 72)) )
    CDesktopWallpaper::UpdateBlurredWallpaper(*(CDesktopWallpaper **)(v3 + 360), v2);
}
