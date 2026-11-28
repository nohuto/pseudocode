/*
 * XREFs of ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800599A4
 * Callers:
 *     UrlGetPartW @ 0x180059890 (UrlGetPartW.c)
 *     UrlGetPartA @ 0x18009C3F0 (UrlGetPartA.c)
 * Callees:
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x180015438 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180059A90 (-InternetGetPart@@YAJKPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 */

__int64 __fastcall SHUrlGetPart(unsigned __int16 **a1, struct ShStrW *a2, unsigned int a3, char a4)
{
  signed int v4; // edi
  unsigned int v8; // r9d
  const WCHAR *v9; // rdx
  _BYTE v12[8]; // [rsp+30h] [rbp-58h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-50h]
  int v14; // [rsp+40h] [rbp-48h]
  const WCHAR *v15; // [rsp+48h] [rbp-40h]
  const WCHAR *v16; // [rsp+70h] [rbp-18h]
  WCHAR String; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0;
  BreakUrls(a1[17], (struct _UrlParts *)v12, 0LL, 0LL, 0LL, 0);
  ShStrW::Reset(a2);
  if ( (a4 & 1) != 0 )
  {
    v4 = ShStrW::_SetStr((char **)a2, lpString);
    if ( v4 < 0 )
      return (unsigned int)v4;
    String = 58;
    v4 = ShStrW::Append(a2, &String, 1u);
  }
  if ( v4 >= 0 )
  {
    if ( a3 == 1 )
    {
      ShStrW::Reset(a2);
      v9 = lpString;
      return (unsigned int)ShStrW::_SetStr((char **)a2, v9);
    }
    if ( a3 == 2 )
    {
      if ( v14 == 9 )
      {
        ShStrW::Reset(a2);
        v9 = v15;
        return (unsigned int)ShStrW::_SetStr((char **)a2, v9);
      }
    }
    else
    {
      if ( a3 <= 2 )
        return (unsigned int)-2147418113;
      if ( a3 > 5 )
      {
        if ( a3 == 6 )
        {
          ShStrW::Reset(a2);
          v9 = v16;
          return (unsigned int)ShStrW::_SetStr((char **)a2, v9);
        }
        return (unsigned int)-2147418113;
      }
    }
    if ( (v12[0] & 2) == 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)InternetGetPart(a3, (struct _UrlParts *)v12, a2, v8);
  }
  return (unsigned int)v4;
}
