/*
 * XREFs of lstrlenW @ 0x180017160
 * Callers:
 *     StrRChrIW @ 0x180001800 (StrRChrIW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180003478 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180004294 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrDupW @ 0x180010D50 (StrDupW.c)
 *     StrTrimW @ 0x180011DA0 (StrTrimW.c)
 *     StrStrW @ 0x180013050 (StrStrW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800152E8 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800157BC (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ParseURLW @ 0x180015BB0 (ParseURLW.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180015DD8 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180016CF0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x180017310 (StrStrIW.c)
 *     PathStripPathW @ 0x180030550 (PathStripPathW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180030718 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     _ExpandRegString @ 0x180033DD0 (_ExpandRegString.c)
 *     PathFindExtensionW @ 0x1800544B0 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x1800559A0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180055A50 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180055AB0 (PathUnquoteSpacesW.c)
 *     StrStrNW @ 0x1800588C0 (StrStrNW.c)
 *     PathIsPrefixW @ 0x180058C40 (PathIsPrefixW.c)
 *     StrRChrW @ 0x180059690 (StrRChrW.c)
 *     StrRStrIW @ 0x180059D50 (StrRStrIW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180062830 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathFindNextComponentW @ 0x18006E360 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x18006F490 (PathQuoteSpacesW.c)
 *     StrCatChainW @ 0x180099990 (StrCatChainW.c)
 *     StrStrNIW @ 0x180099EA0 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18009A9C4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18009AB00 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18009B360 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathAddExtensionW @ 0x1800AB0E0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800AB210 (PathRenameExtensionW.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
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
