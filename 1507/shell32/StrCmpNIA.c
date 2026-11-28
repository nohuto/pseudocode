/*
 * XREFs of StrCmpNIA @ 0x180159040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall StrCmpNIA(PCSTR psz1, PCSTR psz2, int nChar)
{
  return __imp_StrCmpNIA(psz1, psz2, nChar);
}
