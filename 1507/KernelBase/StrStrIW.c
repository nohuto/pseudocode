/*
 * XREFs of StrStrIW @ 0x180017310
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 *     StrChrIW @ 0x1800193D0 (StrChrIW.c)
 */

PWSTR __stdcall StrStrIW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  const WCHAR *v3; // rbx
  int v4; // eax
  WCHAR v5; // si
  int v6; // ebp
  const WCHAR *v7; // rax
  WCHAR *v8; // rbx

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenW(pszSrch);
  v5 = *pszSrch;
  v6 = v4;
  while ( 1 )
  {
    v7 = StrChrIW(v3, v5);
    v8 = (WCHAR *)v7;
    if ( !v7 || !StrCmpNIW(v7, pszSrch, v6) )
      break;
    v3 = v8 + 1;
  }
  return v8;
}
