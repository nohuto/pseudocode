/*
 * XREFs of PathCombineA @ 0x1800AC400
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x1800AB7C4 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  if ( pszDest && (int)PathCchCombineA(pszDest, (char *)pszDir, pszDir, (BYTE *)pszFile) >= 0 )
    return pszDest;
  else
    return 0LL;
}
