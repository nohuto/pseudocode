/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x1802E6910
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1801DC900 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        const char *pszSrc,
        unsigned int a6,
        const char *a7,
        unsigned int a8)
{
  WCHAR *v9; // rsi
  WCHAR *v10; // rdi
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR v16[264]; // [rsp+250h] [rbp-258h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v9 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v16, 260);
    v10 = v16;
  }
  return CCopyHook::CopyCallback((CCopyHook *)((char *)this - 8), a2, a3, a4, v9, a6, v10, a8);
}
