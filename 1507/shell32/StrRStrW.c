/*
 * XREFs of StrRStrW @ 0x1801EB260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall StrRStrW(LPCWSTR lpsz, const WCHAR *a2, const WCHAR *a3)
{
  int v6; // r15d
  const WCHAR *v7; // rcx
  const WCHAR *v8; // rbp
  bool v9; // cc

  v6 = lstrlenW(a3);
  if ( !a2 )
    a2 = &lpsz[lstrlenW(lpsz)];
  if ( a2 <= lpsz )
    return 0LL;
  while ( 1 )
  {
    if ( !StrCmpNW(--a2, a3, v6) )
    {
      v7 = lpsz;
      v8 = &lpsz[(int)(a2 - lpsz)];
      if ( *lpsz )
      {
        while ( 1 )
        {
          v9 = v7 <= v8;
          if ( v7 >= v8 )
            break;
          v7 = CharNextW(v7);
          if ( !*v7 )
            goto LABEL_8;
        }
      }
      else
      {
LABEL_8:
        v9 = v7 <= v8;
      }
      if ( !v9 )
        v7 -= 2;
      if ( a2 == v7 )
        return a2;
    }
    if ( a2 <= lpsz )
      return 0LL;
  }
}
