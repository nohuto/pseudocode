/*
 * XREFs of SHShowManageLibraryUI @ 0x180517AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHShowManageLibraryUI(
        IShellItem *psiLibrary,
        HWND hwndOwner,
        LPCWSTR pszTitle,
        LPCWSTR pszInstruction,
        LIBRARYMANAGEDIALOGOPTIONS lmdOptions)
{
  return CManageLibraryDialog::ShowDialog(psiLibrary, hwndOwner, pszTitle, pszInstruction, lmdOptions);
}
