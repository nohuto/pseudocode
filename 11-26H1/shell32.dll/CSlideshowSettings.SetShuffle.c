/*
 * XREFs of ?SetShuffle@CSlideshowSettings@@QEAAJH@Z
 * Callers:
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::SetShuffle(CSlideshowSettings *this, int a2)
{
  __int64 result; // rax

  if ( a2 != *((_DWORD *)this + 1) || (result = 1LL, (*((_BYTE *)this + 24) & 2) == 0) )
  {
    *((_DWORD *)this + 7) |= 2u;
    result = 0LL;
    *((_DWORD *)this + 1) = a2;
  }
  *((_DWORD *)this + 6) |= 2u;
  return result;
}
