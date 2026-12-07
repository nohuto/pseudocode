/*
 * XREFs of SHELL32_SHCreateShellFolderView
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView
 */

// attributes: thunk
HRESULT __stdcall SHELL32_SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  return SHCreateShellFolderView(pcsfv, ppsv);
}
