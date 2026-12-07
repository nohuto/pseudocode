/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 * Callers:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 * Callees:
 *     ?_InitilizeStringBuffer@@YAXPEAG_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall ParseAppUserModelId(
        const unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *v6; // r9
  unsigned __int16 *v7; // r8
  int v8; // r10d
  wchar_t *v9; // rax
  unsigned __int16 *v10; // r10
  __int64 result; // rax
  unsigned __int64 v12; // r11
  wchar_t Str[136]; // [rsp+20h] [rbp-138h] BYREF

  _InitilizeStringBuffer(a2);
  _InitilizeStringBuffer(v6);
  v8 = StringCchCopyW(Str, 0x82uLL, v7);
  if ( v8 < 0 )
  {
    if ( v8 == -2147024774 )
    {
      return (unsigned int)-2147024809;
    }
    return (unsigned int)v8;
  }
  else
  {
    v9 = wcsrchr(Str, 0x21u);
    if ( Str[0] != 33 && v9 && (v10 = v9 + 1, v9[1]) )
    {
      *v9 = 0;
      result = 1LL;
      v12 = 65LL;
      if ( !a2 || (result = StringCchCopyW(a2, 0x41uLL, Str), (int)result >= 0) )
      {
        if ( a4 )
        {
          return StringCchCopyW(a4, v12, v10);
        }
      }
    }
    else
    {
      return 2147942487LL;
    }
  }
  return result;
}
