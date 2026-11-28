/*
 * XREFs of SHGetKnownFolderIDListStub @ 0x1801DFB60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetKnownFolderIDListStub(
        const KNOWNFOLDERID *const rfid,
        DWORD dwFlags,
        HANDLE hToken,
        LPITEMIDLIST *ppidl)
{
  return SHGetKnownFolderIDList(rfid, dwFlags, hToken, ppidl);
}
