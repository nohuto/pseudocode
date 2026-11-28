/*
 * XREFs of SHSetFolderPathAStub @ 0x180254040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetFolderPathAStub(int csidl, HANDLE hToken, DWORD dwFlags, LPCSTR pszPath)
{
  return SHSetFolderPathA(csidl, hToken, dwFlags, pszPath);
}
