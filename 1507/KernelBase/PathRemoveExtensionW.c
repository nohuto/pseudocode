/*
 * XREFs of PathRemoveExtensionW @ 0x180054400
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveExtension @ 0x180054420 (PathCchRemoveExtension.c)
 */

void __stdcall PathRemoveExtensionW(LPWSTR pszPath)
{
  if ( pszPath )
    PathCchRemoveExtension(pszPath, 0x8000uLL);
}
