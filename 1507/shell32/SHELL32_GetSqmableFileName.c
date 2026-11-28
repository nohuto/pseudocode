/*
 * XREFs of SHELL32_GetSqmableFileName @ 0x18028E3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SHELL32_GetSqmableFileName(LPCWSTR pszPath, char *a2, unsigned int a3)
{
  return GetSqmableFileName(pszPath, a2, a3);
}
