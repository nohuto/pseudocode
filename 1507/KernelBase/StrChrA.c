/*
 * XREFs of StrChrA @ 0x180050720
 * Callers:
 *     StrCSpnA @ 0x1800997E0 (StrCSpnA.c)
 *     StrTrimA @ 0x18009A030 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800ABFD4 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x1800AC510 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1800AC560 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1800AC690 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x1800ACBB0 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180050870 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180050A00 (GetCPInfo.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
