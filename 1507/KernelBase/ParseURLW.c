/*
 * XREFs of ParseURLW @ 0x180015BB0
 * Callers:
 *     PathIsURLW @ 0x180015B70 (PathIsURLW.c)
 * Callees:
 *     ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x180015ED0 (-FindSchemeW@@YAPEBGPEBGPEAKH@Z.c)
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     ?SchemeTypeFromStringW@@YA?AW4URL_SCHEME@@PEBGK@Z @ 0x180054F30 (-SchemeTypeFromStringW@@YA-AW4URL_SCHEME@@PEBGK@Z.c)
 */

HRESULT __stdcall ParseURLW(LPCWSTR pcszURL, PARSEDURLW *ppu)
{
  HRESULT v3; // ebx
  const WCHAR *SchemeW; // rax
  const WCHAR *v5; // rsi
  __int64 v7; // rbx
  unsigned int v8; // edx
  enum URL_SCHEME v9; // eax
  const WCHAR *v10; // rdx
  unsigned int nChar; // [rsp+30h] [rbp+8h] BYREF

  v3 = -2147024809;
  if ( pcszURL )
  {
    if ( ppu )
    {
      if ( ppu->cbSize == 40 )
      {
        v3 = -2147217407;
        SchemeW = FindSchemeW(pcszURL, &nChar, 0);
        ppu->pszProtocol = SchemeW;
        v5 = SchemeW;
        if ( SchemeW )
        {
          v7 = nChar;
          v8 = nChar;
          ppu->cchProtocol = nChar;
          v9 = SchemeTypeFromStringW(SchemeW, v8);
          ppu->nScheme = v9;
          v10 = &v5[v7 + 1];
          ppu->pszSuffix = v10;
          if ( v9 == URL_SCHEME_FILE && *v10 == 47 && v10[1] == 47 )
          {
            ppu->pszSuffix = v10 + 2;
            if ( v10[2] == 47 )
              ppu->pszSuffix = v10 + 3;
          }
          ppu->cchSuffix = lstrlenW(ppu->pszSuffix);
          return 0;
        }
      }
    }
  }
  return v3;
}
