/*
 * XREFs of lstrlenA @ 0x1800509D0
 * Callers:
 *     UrlHashA @ 0x1800054A0 (UrlHashA.c)
 *     _ExpandRegString @ 0x180033DD0 (_ExpandRegString.c)
 *     StrRChrA @ 0x180050250 (StrRChrA.c)
 *     UrlUnescapeA @ 0x180050310 (UrlUnescapeA.c)
 *     StrStrA @ 0x1800507A0 (StrStrA.c)
 *     StrStrIA @ 0x1800508C0 (StrStrIA.c)
 *     StrDupA @ 0x180099B30 (StrDupA.c)
 *     StrRChrIA @ 0x180099C50 (StrRChrIA.c)
 *     StrRStrIA @ 0x180099CE0 (StrRStrIA.c)
 *     StrTrimA @ 0x18009A030 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x18009B580 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800AB320 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800AC310 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800AC490 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800AC600 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800AC690 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800AC710 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800AC810 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800AC920 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800ACBB0 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800ACDA0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800AD1C0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800AD340 (PathStripPathA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  __int64 v1; // rax

  if ( lpString )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpString[v1] );
  }
  else
  {
    LODWORD(v1) = 0;
  }
  return v1;
}
