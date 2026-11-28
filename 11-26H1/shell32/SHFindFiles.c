/*
 * XREFs of SHFindFiles @ 0x1802B7A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHFindFiles(LPCITEMIDLIST pidlFolder, LPCITEMIDLIST pidlSaveFile)
{
  return __imp_SHFindFiles(pidlFolder, pidlSaveFile);
}
