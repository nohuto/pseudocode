/*
 * XREFs of ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z @ 0x180202B88
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x1802021AC (-UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Window.c)
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ @ 0x1802029D0 (-UpdateBlurSize@CWallpaperWindow@@IEAAXXZ.c)
 * Callees:
 *     ?GetBlurDownscaleFactor@@YAIXZ @ 0x180202BE4 (-GetBlurDownscaleFactor@@YAIXZ.c)
 */

float __fastcall CalcBlurSizeMultiplier(struct tagSIZE a1, int a2)
{
  LONG cy; // ebx

  cy = a1.cy;
  if ( a1.cx > a1.cy )
    cy = a1.cx;
  return fminf(1.0 / (float)(int)GetBlurDownscaleFactor(), (float)a2 / (float)cy);
}
