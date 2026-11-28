/*
 * XREFs of PathCchFindExtension @ 0x1800544F0
 * Callers:
 *     PathCchRenameExtension @ 0x180004880 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x1800542E0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180054420 (PathCchRemoveExtension.c)
 *     PathFindExtensionW @ 0x1800544B0 (PathFindExtensionW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // r9
  const WCHAR *v4; // rax
  int v5; // edx
  HRESULT result; // eax

  *ppszExt = 0LL;
  if ( !pszPath )
    return -2147024809;
  if ( cchPath - 1 > 0x7FFF )
    return -2147024809;
  v3 = &pszPath[cchPath];
  v4 = 0LL;
  if ( pszPath >= v3 )
    return -2147024809;
  do
  {
    if ( !*pszPath )
      break;
    v5 = *pszPath;
    if ( v5 == 46 )
    {
      v4 = pszPath;
    }
    else if ( v5 == 92 || v5 == 32 )
    {
      v4 = 0LL;
    }
    ++pszPath;
  }
  while ( pszPath < v3 );
  if ( pszPath >= v3 )
    return -2147024809;
  if ( v4 )
    pszPath = v4;
  result = 0;
  *ppszExt = pszPath;
  return result;
}
