/*
 * XREFs of PathFindFileNameW @ 0x180054600
 * Callers:
 *     PathStripPathW @ 0x180030550 (PathStripPathW.c)
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindFileNameW(LPCWSTR pszPath)
{
  WCHAR v1; // dx
  WCHAR *v2; // rax
  int v3; // r9d
  const WCHAR *v4; // r8

  if ( pszPath )
  {
    v1 = *pszPath;
    v2 = 0LL;
    v3 = 0;
    if ( *pszPath )
    {
      v4 = pszPath + 1;
      do
      {
        if ( (v1 == 92 || v1 == 47) && *v4 != 47 && *v4 && *v4 != 92 )
        {
          pszPath = v4;
          v3 = 0;
          v2 = 0LL;
        }
        else if ( v1 == 58 )
        {
          ++v3;
          if ( !v2 && *v4 != 92 && *v4 && *v4 != 47 )
            v2 = (WCHAR *)v4;
        }
        v1 = *v4++;
      }
      while ( v1 );
      if ( v2 && v3 == 1 )
        return v2;
    }
  }
  return (LPWSTR)pszPath;
}
