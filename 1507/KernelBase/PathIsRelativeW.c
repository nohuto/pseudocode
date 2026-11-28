/*
 * XREFs of PathIsRelativeW @ 0x1800589A0
 * Callers:
 *     <none>
 * Callees:
 *     PathGetDriveNumberW @ 0x1800589E0 (PathGetDriveNumberW.c)
 */

BOOL __stdcall PathIsRelativeW(LPCWSTR pszPath)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pszPath || !*pszPath )
    return 1;
  if ( *pszPath == 92 )
    return 0;
  LOBYTE(v1) = PathGetDriveNumberW(pszPath) == -1;
  return v1;
}
