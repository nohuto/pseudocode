/*
 * XREFs of PathCchAppend_0 @ 0x180157AFA
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180582BAC (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
