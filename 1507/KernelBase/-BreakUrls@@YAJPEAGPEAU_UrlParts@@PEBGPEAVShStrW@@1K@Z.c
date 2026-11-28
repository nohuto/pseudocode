/*
 * XREFs of ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438
 * Callers:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     UrlIsW @ 0x180015AA0 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001684C (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800599A4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005D60C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015540 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800155E4 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18001574C (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800158AC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180015904 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z @ 0x180015958 (-BreakFragment@@YAXPEBQEBGPEAU_UrlParts@@@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180062F44 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall BreakUrls(
        unsigned __int16 *a1,
        struct _UrlParts *a2,
        const unsigned __int16 *a3,
        struct ShStrW *a4,
        struct _UrlParts *a5,
        unsigned int a6)
{
  unsigned int v9; // esi
  int v10; // r8d
  __int64 result; // rax
  struct ShStrW *v12; // rbp
  struct _UrlParts *v13; // rbx
  unsigned __int16 *v14; // [rsp+50h] [rbp+8h] BYREF
  struct ShStrW *v15; // [rsp+68h] [rbp+20h]

  v15 = a4;
  v14 = a1;
  v9 = 1;
  memset_0(a2, 0, 0x50uLL);
  if ( !*a1 )
  {
    *(_DWORD *)a2 |= 0x400u;
    if ( !*a1 && !a3 )
      return v9;
  }
  BreakScheme(&v14, a2);
  BreakFragment((const unsigned __int16 *const *)&v14, a2);
  BreakQuery(&v14, a2);
  if ( !_ShouldBreakBase(a2, a3) )
  {
    v10 = *(_DWORD *)a2;
LABEL_4:
    BreakServer(&v14, a2, v10 & 8);
    BreakPath(&v14, a2);
    return v9;
  }
  v12 = v15;
  result = CopyUrlForParse(a3, v15, a6);
  v9 = result;
  if ( (int)result >= 0 )
  {
    v13 = a5;
    BreakUrls(*((unsigned __int16 **)v12 + 17), a5, 0LL, 0LL, 0LL, 0);
    v10 = *(_DWORD *)v13;
    goto LABEL_4;
  }
  return result;
}
