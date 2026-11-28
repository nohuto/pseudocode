/*
 * XREFs of StrRChrIA @ 0x1802AD380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PSTR __stdcall StrRChrIA(PCSTR pszStart, PCSTR pszEnd, WORD wMatch)
{
  return __imp_StrRChrIA(pszStart, pszEnd, wMatch);
}
