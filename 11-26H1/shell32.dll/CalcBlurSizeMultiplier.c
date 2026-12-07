/*
 * XREFs of ?CalcBlurSizeMultiplier@@YAMUtagSIZE@@I@Z
 * Callers:
 *     ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAJAEAUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 * Callees:
 *     ?GetBlurDownscaleFactor@@YAIXZ
 */

float __fastcall CalcBlurSizeMultiplier(struct tagSIZE a1, int a2)
{
  LONG cy; // ebx

  cy = a1.cy;
  if ( a1.cx > a1.cy )
  {
    cy = a1.cx;
  }
  return fminf(1.0 / (float)(int)GetBlurDownscaleFactor(), (float)a2 / (float)cy);
}
