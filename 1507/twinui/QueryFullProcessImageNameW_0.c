/*
 * XREFs of QueryFullProcessImageNameW_0 @ 0x18013C07C
 * Callers:
 *     SHExePathFromPid @ 0x18051B168 (SHExePathFromPid.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall QueryFullProcessImageNameW_0(HANDLE hProcess, DWORD dwFlags, LPWSTR lpExeName, PDWORD lpdwSize)
{
  return QueryFullProcessImageNameW(hProcess, dwFlags, lpExeName, lpdwSize);
}
