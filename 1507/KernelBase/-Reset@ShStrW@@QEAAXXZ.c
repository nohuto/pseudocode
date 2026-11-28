/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180003EE8 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlCanonicalizeW @ 0x18000EAC0 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180011E98 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlCreateFromPathW @ 0x1800141C0 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180014270 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x180015230 (PathCreateFromUrlW.c)
 *     UrlIsW @ 0x180015AA0 (UrlIsW.c)
 *     UrlUnescapeW @ 0x180016230 (UrlUnescapeW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001684C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180016A78 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180016CF0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     UrlGetPartW @ 0x180059890 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800599A4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlEscapeW @ 0x18005D560 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005D60C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180062F44 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlApplySchemeW @ 0x18006DF30 (UrlApplySchemeW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070CD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18009AB00 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18009AF98 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18009B440 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x18009B630 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x18009B790 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x18009B850 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x18009BA80 (UrlCompareA.c)
 *     UrlCompareW @ 0x18009BC10 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x18009BDA0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18009BF00 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x18009C3F0 (UrlGetPartA.c)
 *     UrlIsA @ 0x18009C560 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
