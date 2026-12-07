/*
 * XREFs of SHGetSettings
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
