/*
 * XREFs of ?SetInterval@CSlideshowSettings@@QEAAJK@Z
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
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
    {
      v2 = 0x7FFFFFFF;
    }
  }
  if ( v2 != *(_DWORD *)this || (v3 = 1, (*((_BYTE *)this + 24) & 1) == 0) )
  {
    *((_DWORD *)this + 7) |= 1u;
    v3 = 0;
    *(_DWORD *)this = v2;
  }
  *((_DWORD *)this + 6) |= 1u;
  return v3;
}
