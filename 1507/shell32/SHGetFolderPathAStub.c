/*
 * XREFs of SHGetFolderPathAStub @ 0x180254000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderPathAStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPSTR pszPath)
{
  return SHGetFolderPathA(hwnd, csidl, hToken, dwFlags, pszPath);
}
