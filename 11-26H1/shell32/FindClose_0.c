/*
 * XREFs of FindClose_0 @ 0x1802AC9B5
 * Callers:
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x18057886C (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z @ 0x1805789D0 (-DefaultFindCloseCallback@DirectoryTreeWalker@Common@@CAJPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose_0(HANDLE hFindFile)
{
  return FindClose(hFindFile);
}
