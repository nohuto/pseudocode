/*
 * XREFs of ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CA_NPEBGPEAPEAG@Z @ 0x1804C4614
 * Callers:
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z @ 0x1804C3E94 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SAXPEBG0PEAPEAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804C3F7C (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

char __fastcall LoggingUtil::AppIdCensorUtility::ExtractDomain(LPCWSTR lpszUrl, unsigned __int16 **a2)
{
  char v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+20h] [rbp-2A8h] BYREF
  WCHAR v10[264]; // [rsp+90h] [rbp-238h] BYREF

  *a2 = 0LL;
  v4 = 0;
  if ( lpszUrl )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    memset_0(v10, 0, 0x202uLL);
    UrlComponents.dwHostNameLength = 257;
    UrlComponents.lpszHostName = v10;
    v5 = -1LL;
    do
      ++v5;
    while ( lpszUrl[v5] );
    if ( InternetCrackUrlW(lpszUrl, v5, 0, &UrlComponents) || ResultFromKnownLastError() >= 0 )
    {
      v4 = 1;
      _AllocString<CTCoAllocPolicy>(v7, v6, v10, a2);
    }
    else
    {
      return 0;
    }
  }
  return v4;
}
