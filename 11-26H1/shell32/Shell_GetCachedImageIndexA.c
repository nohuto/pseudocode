/*
 * XREFs of Shell_GetCachedImageIndexA @ 0x1802B8450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall Shell_GetCachedImageIndexA(LPCSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  return __imp_Shell_GetCachedImageIndexA(pszIconPath, iIconIndex, uIconFlags);
}
