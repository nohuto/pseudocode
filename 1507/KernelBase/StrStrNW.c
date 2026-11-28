/*
 * XREFs of StrStrNW @ 0x1800588C0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     StrCmpNW @ 0x180017B10 (StrCmpNW.c)
 *     StrChrNW @ 0x180058960 (StrChrNW.c)
 */

PWSTR __stdcall StrStrNW(PCWSTR pszFirst, PCWSTR pszSrch, UINT cchMax)
{
  __int64 v3; // rbx
  const WCHAR *v5; // rdi
  const WCHAR *v6; // r14
  int v7; // eax
  WCHAR v8; // r15
  unsigned int v9; // ebp
  const WCHAR *v10; // rax
  WCHAR *v11; // rdi

  LODWORD(v3) = cchMax;
  v5 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  v6 = &pszFirst[cchMax];
  v7 = lstrlenW(pszSrch);
  v8 = *pszSrch;
  v9 = v7;
  while ( 1 )
  {
    v10 = StrChrNW(v5, v8, v3);
    v11 = (WCHAR *)v10;
    if ( !v10 )
      break;
    if ( (unsigned int)v3 < v9 )
      return 0LL;
    if ( !StrCmpNW(v10, pszSrch, v9) )
      break;
    v5 = v11 + 1;
    v3 = v6 - v5;
  }
  if ( (unsigned int)v3 >= v9 )
    return v11;
  else
    return 0LL;
}
