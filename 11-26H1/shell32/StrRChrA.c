/*
 * XREFs of StrRChrA @ 0x1802AD370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrRChrA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  return __imp_StrRChrA(pszStart, pszEnd, wMatch);
}
