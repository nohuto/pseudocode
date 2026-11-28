/*
 * XREFs of ILCreateFromPathA @ 0x18024A720
 * Callers:
 *     <none>
 * Callees:
 *     ILCreateFromPathW @ 0x180155480 (ILCreateFromPathW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathA(PCSTR pszPath)
{
  int v1; // eax
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = SHAnsiToUnicode(pszPath, pwszDst, 260);
  if ( v1 <= 0 || (unsigned __int64)v1 >= 0x104 )
    return 0LL;
  else
    return ILCreateFromPathW(pwszDst);
}
