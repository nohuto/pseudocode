/*
 * XREFs of PathFindFileNameA @ 0x180065090
 * Callers:
 *     PathStripPathA @ 0x1800AD340 (PathStripPathA.c)
 * Callees:
 *     CharNextA @ 0x180016570 (CharNextA.c)
 */

LPSTR __stdcall PathFindFileNameA(LPCSTR pszPath)
{
  char *v1; // rax
  CHAR *v2; // rbx
  CHAR v3; // cl
  CHAR *v4; // rdi
  int v5; // esi
  _BYTE *v7; // rdx
  _BYTE *v8; // rcx

  v1 = (char *)pszPath;
  v2 = (CHAR *)pszPath;
  if ( pszPath )
  {
    v3 = *pszPath;
    v4 = 0LL;
    v5 = 0;
    if ( v3 )
    {
      do
      {
        if ( (v3 == 92 || v3 == 47) && (v7 = v1 + 1, v1[1]) && *v7 != 92 && *v7 != 47 )
        {
          v5 = 0;
          v2 = v1 + 1;
          v4 = 0LL;
        }
        else if ( v3 == 58 )
        {
          ++v5;
          if ( !v4 )
          {
            v8 = v1 + 1;
            if ( v1[1] != 92 && *v8 && *v8 != 47 )
              v4 = v1 + 1;
          }
        }
        v1 = CharNextA(v1);
        v3 = *v1;
      }
      while ( *v1 );
      if ( v4 && v5 == 1 )
        return v4;
    }
  }
  return v2;
}
