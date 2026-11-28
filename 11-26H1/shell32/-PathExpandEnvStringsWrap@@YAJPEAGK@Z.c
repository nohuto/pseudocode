/*
 * XREFs of ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18050E018
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E1900 (-SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804E1BD8 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PathExpandEnvStringsWrap(unsigned __int16 *a1, unsigned int a2)
{
  int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+20h] [rbp-238h] BYREF

  v4 = StringCchCopyNW(v6, 0x104uLL, a1, a2);
  if ( v4 >= 0 && !(unsigned int)SHExpandEnvironmentStringsW(v6, a1, a2) )
    return (unsigned int)StringCchCopyW(a1, a2, v6);
  return (unsigned int)v4;
}
