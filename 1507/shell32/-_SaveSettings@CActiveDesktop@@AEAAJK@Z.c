/*
 * XREFs of ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1804A6924
 * Callers:
 *     ?ApplyChanges@CActiveDesktop@@UEAAJK@Z @ 0x1804A5D10 (-ApplyChanges@CActiveDesktop@@UEAAJK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180486930 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z @ 0x1804A6A48 (-_SaveWallpaper@CActiveDesktop@@AEAAJPEBGK@Z.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z @ 0x1804A6AF0 (-_SaveWallpaperOptions@CActiveDesktop@@AEAAJK@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804C0D38 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 */

__int64 __fastcall CActiveDesktop::_SaveSettings(CActiveDesktop *this, unsigned int a2, const unsigned __int16 *a3)
{
  signed int RegLocation; // ebx
  bool v6; // si
  unsigned int v7; // edx
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-238h] BYREF

  RegLocation = 0;
  if ( (a2 & 1) != 0 )
  {
    v6 = 0;
    if ( *((_DWORD *)this + 276) && !UpdateWallpaperTransition(4, 0LL) )
      v6 = UpdateWallpaperTransition(2, 0LL) >= 0;
    RegLocation = GetRegLocation(v9, a2, a3, *((const unsigned __int16 **)this + 136));
    if ( RegLocation >= 0 )
    {
      RegLocation = CActiveDesktop::_SaveWallpaperOptions(this, v7);
      if ( RegLocation >= 0 )
      {
        RegLocation = CActiveDesktop::_SaveWallpaper(this, v9, a2);
        if ( RegLocation >= 0 )
        {
          RegLocation = 0;
          if ( *((_DWORD *)this + 278) )
          {
            if ( !SystemParametersInfoW(0x15u, 0, (char *)this + 564, (~(_BYTE)a2 & 0x40 | 0x20u) >> 5) )
              RegLocation = ResultFromKnownLastError();
          }
        }
      }
    }
    if ( v6 )
      UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
  }
  return (unsigned int)RegLocation;
}
