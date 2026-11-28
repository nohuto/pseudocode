/*
 * XREFs of SHSetDefaultProperties @ 0x1802B8170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetDefaultProperties(
        HWND hwnd,
        IShellItem *psi,
        DWORD dwFileOpFlags,
        IFileOperationProgressSink *pfops)
{
  return __imp_SHSetDefaultProperties(hwnd, psi, dwFileOpFlags, pfops);
}
