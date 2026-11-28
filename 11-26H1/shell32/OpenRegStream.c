/*
 * XREFs of OpenRegStream @ 0x1802B7170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
IStream *__stdcall OpenRegStream(HKEY hkey, PCWSTR pszSubkey, PCWSTR pszValue, DWORD grfMode)
{
  return __imp_OpenRegStream(hkey, pszSubkey, pszValue, grfMode);
}
