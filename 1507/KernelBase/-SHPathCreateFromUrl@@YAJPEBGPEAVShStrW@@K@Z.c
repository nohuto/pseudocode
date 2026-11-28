/*
 * XREFs of ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18001684C
 * Callers:
 *     PathCreateFromUrlW @ 0x180015230 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlA @ 0x18009B630 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x18009B790 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x18001512C (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall SHPathCreateFromUrl(LPCWSTR lpString, struct ShStrW *a2, unsigned int a3)
{
  unsigned int v6; // r8d
  int v7; // ebx
  _BYTE v9[16]; // [rsp+30h] [rbp-118h] BYREF
  int v10; // [rsp+40h] [rbp-108h]
  _WORD v11[68]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 *v12; // [rsp+108h] [rbp-40h]
  int v13; // [rsp+110h] [rbp-38h]

  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  ShStrW::Reset(a2);
  ShStrW::Reset((ShStrW *)v11);
  v7 = ShStrW::_SetStr((ShStrW *)v11, lpString, v6);
  if ( v7 >= 0 )
  {
    BreakUrls(v12, (struct _UrlParts *)v9, 0LL, 0LL, 0LL, 0);
    if ( v10 == 9 )
      v7 = BuildDosPath((struct _UrlParts *)v9, (unsigned __int16 **)a2, a3);
    else
      v7 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v11);
  return (unsigned int)v7;
}
