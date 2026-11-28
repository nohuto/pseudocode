/*
 * XREFs of StrRStrA @ 0x1801EB1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const CHAR *__fastcall StrRStrA(LPCSTR lpsz, const CHAR *a2, const CHAR *a3)
{
  int v6; // r14d
  const CHAR *v7; // rcx
  const CHAR *v8; // rsi
  bool v9; // cc

  v6 = lstrlenA(a3);
  if ( !a2 )
    a2 = &lpsz[lstrlenA(lpsz)];
  while ( 1 )
  {
    if ( a2 <= lpsz )
      return 0LL;
    if ( !StrCmpNA(--a2, a3, v6) )
    {
      v7 = lpsz;
      v8 = &lpsz[(int)a2 - (int)lpsz];
      if ( *lpsz )
      {
        while ( 1 )
        {
          v9 = v7 <= v8;
          if ( v7 >= v8 )
            break;
          v7 = CharNextA(v7);
          if ( !*v7 )
            goto LABEL_7;
        }
      }
      else
      {
LABEL_7:
        v9 = v7 <= v8;
      }
      if ( !v9 )
        v7 -= 2;
      if ( a2 == v7 )
        return a2;
    }
  }
}
