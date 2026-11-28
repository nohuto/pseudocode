/*
 * XREFs of ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x1800F38BC
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1801C9DA8 (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 * Callees:
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 */

void __fastcall _IsSpotlightEnabled(bool *a1, bool *a2)
{
  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  *a1 = IsDesktopSpotlightEnabled();
  if ( a2 )
    *a2 = 1;
}
