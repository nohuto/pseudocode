/*
 * XREFs of PathSearchAndQualifyW @ 0x180027D30
 * Callers:
 *     <none>
 * Callees:
 *     StrPBrkW @ 0x180027DE0 (StrPBrkW.c)
 *     GetFullPathNameW @ 0x180027E30 (GetFullPathNameW.c)
 *     SearchPathW @ 0x180027E70 (SearchPathW.c)
 */

BOOL __stdcall PathSearchAndQualifyW(LPCWSTR pszPath, LPWSTR pszBuf, UINT cchBuf)
{
  BOOL v3; // ebx
  UINT FullPathNameW; // eax
  UINT v9; // eax
  LPWSTR FilePart; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  if ( pszPath && cchBuf && pszBuf )
  {
    if ( !StrPBrkW(pszPath, L":/\\") )
    {
      v9 = SearchPathW(0LL, pszPath, 0LL, cchBuf, pszBuf, &FilePart);
      if ( v9 )
      {
        if ( v9 < cchBuf )
          return 1;
      }
    }
    FullPathNameW = GetFullPathNameW(pszPath, cchBuf, pszBuf, &FilePart);
    if ( FullPathNameW && FullPathNameW < cchBuf )
      return 1;
    else
      *pszBuf = 0;
  }
  return v3;
}
