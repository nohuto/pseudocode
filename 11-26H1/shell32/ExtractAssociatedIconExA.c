/*
 * XREFs of ExtractAssociatedIconExA @ 0x1802B6C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractAssociatedIconExA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  return __imp_ExtractAssociatedIconExA(hInst, pszIconPath, piIconIndex, piIconId);
}
