/*
 * XREFs of ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18009A9C4
 * Callers:
 *     UrlFixupW @ 0x18009C070 (UrlFixupW.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     StrCmpW @ 0x180019100 (StrCmpW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800300AC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsCharAlphaNumericW @ 0x18004FA30 (IsCharAlphaNumericW.c)
 */

__int64 __fastcall ColonSlashSlashW(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4)
{
  __int64 v8; // r12
  int v9; // eax
  __int64 v10; // rsi
  int v11; // ebx
  const unsigned __int16 *v12; // r14

  v8 = a4;
  StringCchCopyW(a3, a4, a1);
  v9 = lstrlenW(a1);
  if ( a4 > v9 + 3 )
  {
    v10 = v9;
    v11 = 0;
    a3[v9] = 58;
    if ( StrCmpW(a1, L"http") && StrCmpW(a1, L"ftp") && StrCmpW(a1, L"https") )
    {
      v11 = 1;
      a3[v10 + 1] = 0;
    }
    else
    {
      v12 = a2;
      do
      {
        if ( !*v12 )
          break;
        if ( IsCharAlphaNumericW(*v12) )
          break;
        ++v11;
        ++v12;
      }
      while ( v11 < 3 );
      *(_DWORD *)&a3[v10 + 1] = 3080239;
      a3[v10 + 3] = 0;
    }
    StringCchCatW(a3, v8, &a2[v11]);
  }
  return 0LL;
}
