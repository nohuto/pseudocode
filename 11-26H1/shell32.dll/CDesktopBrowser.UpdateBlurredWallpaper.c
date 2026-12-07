/*
 * XREFs of ?UpdateBlurredWallpaper@CDesktopBrowser@@UEAAXAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 */

void __fastcall CDesktopBrowser::UpdateBlurredWallpaper(
        CDesktopBrowser *this,
        struct winrt::Windows::UI::Composition::CompositionEffectBrush *a2)
{
  struct winrt::Windows::UI::Composition::CompositionEffectBrush *v2; // rdx
  __int64 v3; // r8

  if ( CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)((char *)this - 72)) )
  {
    CDesktopWallpaper::UpdateBlurredWallpaper(*(CDesktopWallpaper **)(v3 + 360), v2);
  }
}
