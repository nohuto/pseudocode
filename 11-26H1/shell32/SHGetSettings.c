/*
 * XREFs of SHGetSettings @ 0x1802B7E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHGetSettings(SHELLFLAGSTATE *psfs, DWORD dwMask)
{
  __imp_SHGetSettings(psfs, dwMask);
}
