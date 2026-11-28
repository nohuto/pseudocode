/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x1805793EC
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180579324 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_InitilizeStringBuffer@@YAXPEAG_K@Z @ 0x1805794E0 (-_InitilizeStringBuffer@@YAXPEAG_K@Z.c)
 */

__int64 __fastcall ParseAppUserModelId(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // r9
  unsigned __int16 *v8; // r8
  int v9; // r10d
  wchar_t *v10; // rax
  unsigned __int16 *v11; // r10
  __int64 result; // rax
  unsigned __int64 v13; // r11
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  _InitilizeStringBuffer(a2, (unsigned __int64)a2);
  _InitilizeStringBuffer(v7, v6);
  v9 = StringCchCopyW(Str, 0x82uLL, v8);
  if ( v9 < 0 )
  {
    if ( v9 == -2147024774 )
      return (unsigned int)-2147024809;
    return (unsigned int)v9;
  }
  else
  {
    v10 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v10 && (v11 = v10 + 1, v10[1]) )
    {
      *v10 = 0;
      result = 1LL;
      v13 = 65LL;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), (int)result >= 0) )
      {
        if ( a4 )
          return StringCchCopyW(a4, v13, v11);
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
