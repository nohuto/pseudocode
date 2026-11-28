/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x18006C1B0
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800B8CBC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?_GetPropertiesForItem@CRegistryPackageChangeListenerBase@@CAJPEAUIObjectArray@@HPEAPEAGPEAI1@Z @ 0x1805A5760 (-_GetPropertiesForItem@CRegistryPackageChangeListenerBase@@CAJPEAUIObjectArray@@HPEAPEAGPEAI1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int64 a5)
{
  int v7; // ecx
  wchar_t *v8; // rax
  const unsigned __int16 *v9; // rsi
  __int64 result; // rax
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( a4 && a5 )
    *a4 = 0;
  v7 = StringCchCopyW(Str, 0x82uLL, a1);
  if ( v7 < 0 )
  {
    if ( v7 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v7;
  }
  else
  {
    v8 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v8 && (v9 = v8 + 1, v8[1]) )
    {
      *v8 = 0;
      result = 1LL;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), (int)result >= 0) )
      {
        if ( a4 )
          return StringCchCopyW(a4, a5, v9);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
