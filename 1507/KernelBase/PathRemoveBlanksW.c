/*
 * XREFs of PathRemoveBlanksW @ 0x180055A50
 * Callers:
 *     PathParseIconLocationW @ 0x1800559A0 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  unsigned __int16 *v1; // rbx
  LPWSTR v2; // rdi
  unsigned __int16 *v3; // rax
  int v4; // eax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    if ( *pszPath == 32 )
    {
      do
        ++v2;
      while ( *v2 == 32 );
      if ( v2 != pszPath )
      {
        v4 = lstrlenW(pszPath);
        StringCchCopyW(v1, v4 + 1, v2);
      }
    }
    v3 = v1;
    while ( *v1 )
    {
      if ( *v1 != 32 )
        v3 = v1;
      ++v1;
    }
    if ( *v3 )
      v3[1] = 0;
  }
}
