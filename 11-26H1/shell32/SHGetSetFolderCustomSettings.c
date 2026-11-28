/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x1802B7E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  return __imp_SHGetSetFolderCustomSettings(pfcs, pszPath, dwReadWrite);
}
