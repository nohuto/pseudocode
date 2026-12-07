/*
 * XREFs of ExtractIconW
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  return __imp_ExtractIconW(hInst, pszExeFileName, nIconIndex);
}
