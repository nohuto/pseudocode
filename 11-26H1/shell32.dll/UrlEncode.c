/*
 * XREFs of UrlEncode
 * Callers:
 *     FillUrlTemplate
 * Callees:
 *     __security_check_cookie
 *     WideStrToUrlEncode
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1, psz, 2084);
  if ( result >= 0 )
  {
    return SHStrDupA(psz, a2);
  }
  return result;
}
