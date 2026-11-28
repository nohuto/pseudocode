/*
 * XREFs of ?SetWallpaper@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804E1900
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PathExpandEnvStringsWrap@@YAJPEAGK@Z @ 0x18050E018 (-PathExpandEnvStringsWrap@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CActiveDesktop::SetWallpaper(CActiveDesktop *this, unsigned __int16 *a2, int a3)
{
  __int64 result; // rax
  unsigned __int16 v7[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (*((_DWORD *)this + 281) || SHRestricted(REST_NOCHANGINGWALLPAPER)) && (a3 & 0x4000000) == 0 )
    return 1LL;
  result = 2147942487LL;
  if ( a2 )
  {
    result = StringCchCopyW(v7, 0x104uLL, a2);
    if ( (int)result >= 0 )
    {
      result = PathExpandEnvStringsWrap(v7, 0x104u);
      if ( (int)result >= 0 )
      {
        result = StringCchCopyW((unsigned __int16 *)this + 22, 0x104uLL, v7);
        *((_DWORD *)this + 277) = 1;
      }
    }
  }
  return result;
}
