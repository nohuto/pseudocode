/*
 * XREFs of StrTrimW @ 0x180011DA0
 * Callers:
 *     <none>
 * Callees:
 *     StrChrW @ 0x180015A70 (StrChrW.c)
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 */

BOOL __stdcall StrTrimW(PWSTR psz, PCWSTR pszTrimChars)
{
  BOOL v2; // ebx
  WCHAR v5; // ax
  PWSTR v6; // r14
  PWSTR v7; // rdi
  WCHAR v8; // cx
  const WCHAR *v9; // rbp
  PCWSTR v10; // rax
  WCHAR v11; // dx
  int v13; // eax

  v2 = 0;
  if ( psz && pszTrimChars )
  {
    v5 = *psz;
    v6 = 0LL;
    v7 = psz;
    while ( v5 && StrChrW(pszTrimChars, v5) )
      v5 = *++v7;
    v8 = *v7;
    v9 = v7;
    if ( *v7 )
    {
      do
      {
        v10 = pszTrimChars;
        if ( *pszTrimChars )
        {
          v11 = *pszTrimChars;
          while ( v11 != v8 )
          {
            v11 = *++v10;
            if ( !*v10 )
              goto LABEL_11;
          }
        }
        else
        {
LABEL_11:
          v10 = 0LL;
        }
        if ( v10 )
        {
          if ( !v6 )
            v6 = v7;
        }
        else
        {
          v6 = 0LL;
        }
        v8 = *++v7;
      }
      while ( *v7 );
      if ( v6 )
      {
        *v6 = 0;
        v2 = 1;
      }
    }
    if ( v9 > psz )
    {
      v13 = lstrlenW(v9);
      memmove(psz, v9, 2LL * (v13 + 1));
      return 1;
    }
  }
  return v2;
}
