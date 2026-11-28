/*
 * XREFs of ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802F1D48
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1802F1194 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802F1568 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AppendNext(
        LPCWSTR pszSrc,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7,
        unsigned __int64 *a8)
{
  size_t v8; // rbx
  unsigned __int16 *v9; // rsi
  int v10; // edi
  unsigned __int64 v11; // rax
  UINT v12; // r8d
  unsigned __int16 *v14; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v9 = a3;
  v10 = -2147024774;
  v14 = a3;
  v15 = a4;
  *a7 = a3;
  *a8 = a4;
  if ( a5 )
  {
    if ( a4 < 2 )
      return (unsigned int)v10;
    v11 = a4 - 2;
  }
  else
  {
    v11 = a4;
  }
  if ( v11 )
  {
    v12 = 260;
    if ( v11 <= 0x103 )
      v12 = v11;
    if ( PathCompactPathExW(pszOut, pszSrc, v12, 0) )
    {
      if ( !a5 )
        return (unsigned int)StringCchCatExW(v9, v8, pszOut, a7, a8);
      v10 = StringCchCatExW(v9, v8, L"; ", &v14, &v15);
      if ( v10 >= 0 )
      {
        v9 = v14;
        v8 = v15;
        return (unsigned int)StringCchCatExW(v9, v8, pszOut, a7, a8);
      }
    }
  }
  return (unsigned int)v10;
}
