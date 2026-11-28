/*
 * XREFs of SHQueryRecycleBinW @ 0x1802B80D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHQueryRecycleBinW(LPCWSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  return __imp_SHQueryRecycleBinW(pszRootPath, pSHQueryRBInfo);
}
