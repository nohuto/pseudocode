/*
 * XREFs of SHGetSetSettings @ 0x1802B7E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  __imp_SHGetSetSettings(lpss, dwMask, bSet);
}
