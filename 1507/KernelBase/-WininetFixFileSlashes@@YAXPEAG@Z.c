/*
 * XREFs of ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180004294
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180014270 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001512C (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180062D3C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     sub_1800150FC @ 0x1800150FC (sub_1800150FC.c)
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 */

void __fastcall WininetFixFileSlashes(unsigned __int16 *a1)
{
  if ( a1 )
  {
    if ( lstrlenW(a1) > 7 )
      sub_1800150FC(a1 + 7, 47LL, 92LL, 1LL);
  }
}
