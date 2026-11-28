/*
 * XREFs of StrStrW @ 0x1802AD400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PWSTR __stdcall StrStrW(PCWSTR pszFirst, PCWSTR pszSrch)
{
  return __imp_StrStrW(pszFirst, pszSrch);
}
