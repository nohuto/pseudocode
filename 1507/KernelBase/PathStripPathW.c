/*
 * XREFs of PathStripPathW @ 0x180030550
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180032D04 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathFindFileNameW @ 0x180054600 (PathFindFileNameW.c)
 */

void __stdcall PathStripPathW(LPWSTR pszPath)
{
  const unsigned __int16 *FileNameW; // rdi
  int v3; // eax

  if ( pszPath )
  {
    FileNameW = PathFindFileNameW(pszPath);
    if ( FileNameW != pszPath )
    {
      v3 = lstrlenW(pszPath);
      StringCchCopyW(pszPath, v3 + 1, FileNameW);
    }
  }
}
