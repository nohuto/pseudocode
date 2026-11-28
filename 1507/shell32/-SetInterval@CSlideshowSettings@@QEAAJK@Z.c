/*
 * XREFs of ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x180588EBC
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetInterval(CSlideshowSettings *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = 10000;
  if ( a2 >= 0x2710 )
  {
    v2 = a2;
    if ( a2 > 0x7FFFFFFF )
      v2 = 0x7FFFFFFF;
  }
  v3 = 1;
  if ( v2 != *(_DWORD *)this || (*((_BYTE *)this + 24) & 1) == 0 )
  {
    *((_DWORD *)this + 7) |= 1u;
    v3 = 0;
    *(_DWORD *)this = v2;
  }
  *((_DWORD *)this + 6) |= 1u;
  return v3;
}
