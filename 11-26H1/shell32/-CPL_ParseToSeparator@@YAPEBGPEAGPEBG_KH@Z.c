/*
 * XREFs of ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1801DE7D4
 * Callers:
 *     CPL_ParseCommandLine @ 0x1801DE6F8 (CPL_ParseCommandLine.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

unsigned __int16 *__fastcall CPL_ParseToSeparator(STRSAFE_LPWSTR pszDest, unsigned __int16 *a2, size_t a3)
{
  unsigned __int16 *v4; // rbp
  int v6; // r10d
  unsigned __int16 v7; // cx
  unsigned __int16 *v8; // r14
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rax
  const WCHAR *v12; // rbx
  _WORD *v13; // rcx
  PWSTR v14; // rbx
  unsigned __int16 v16; // [rsp+30h] [rbp-458h] BYREF
  char v17; // [rsp+32h] [rbp-456h] BYREF

  v4 = a2;
  if ( a2 )
  {
    if ( (int)StringCchCopyW(&v16, 0x208uLL, a2) >= 0 )
    {
      v7 = v16;
      v8 = &v16;
      v9 = 0LL;
      if ( v16 == 32 )
      {
        do
        {
          v10 = v8++;
          v7 = *v8;
        }
        while ( *v8 == 32 );
        v11 = v10 + 2;
      }
      else
      {
        v11 = (unsigned __int16 *)&v17;
      }
      v12 = v8;
      if ( v7 == 34 )
      {
        v8 = v11;
        v9 = v11;
        if ( *v11 )
        {
          while ( 1 )
          {
            v13 = v9 + 1;
            if ( *v9 == 34 )
              break;
            ++v9;
            if ( !*v13 )
              goto LABEL_11;
          }
          *v9 = 0;
          v12 = v9 + 1;
        }
        else
        {
LABEL_11:
          v9 = 0LL;
        }
      }
      if ( v6 )
      {
        v14 = (PWSTR)&v12[StrCSpnW(v12, L", ")];
        if ( !*v14 )
        {
          v14 = 0LL;
LABEL_19:
          if ( pszDest )
            StringCchCopyExW(pszDest, a3, v8, 0LL, 0LL, 0x800u);
          if ( v14 )
            *v14 = 44;
          if ( v9 )
            *v9 = 34;
          if ( !v14 )
            return 0LL;
          return (unsigned __int16 *)((char *)v4 + (((char *)v14 - (char *)&v16 + 2) & 0xFFFFFFFFFFFFFFFEuLL));
        }
      }
      else
      {
        v14 = StrChrW(v12, 0x2Cu);
      }
      if ( v14 )
        *v14 = 0;
      goto LABEL_19;
    }
    if ( pszDest )
      *pszDest = 0;
  }
  else if ( pszDest )
  {
    *pszDest = 0;
  }
  return v4;
}
