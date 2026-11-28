/*
 * XREFs of StrChrW @ 0x180015A70
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 *     StrTrimW @ 0x180011DA0 (StrTrimW.c)
 *     StrStrW @ 0x180013050 (StrStrW.c)
 *     StrCSpnW @ 0x180015380 (StrCSpnW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015904 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18001599C (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180059B20 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180062830 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18006304C (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180066EB0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathIsUNCServerShareW @ 0x180069330 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x1800695F0 (PathIsUNCServerW.c)
 *     PathFindNextComponentW @ 0x18006E360 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x18006F490 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18009B360 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  WCHAR v2; // ax

  if ( !pszStart )
    return 0LL;
  v2 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( v2 != wMatch )
  {
    v2 = pszStart[1];
    ++pszStart;
    if ( !v2 )
      return 0LL;
  }
  return (PWSTR)pszStart;
}
