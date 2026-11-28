/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x1800505CC
 * Callers:
 *     UrlHashW @ 0x1800053F0 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180016330 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x180050310 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180050600 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18009AF98 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x18009B630 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18009B850 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x18009B9B0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x18009BDA0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18009BF00 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x18009C3F0 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
