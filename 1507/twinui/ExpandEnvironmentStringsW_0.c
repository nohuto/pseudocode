/*
 * XREFs of ExpandEnvironmentStringsW_0 @ 0x18013C0A2
 * Callers:
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x18051427C (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     ?_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z @ 0x1805A99B4 (-_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall ExpandEnvironmentStringsW_0(LPCWSTR lpSrc, LPWSTR lpDst, DWORD nSize)
{
  return ExpandEnvironmentStringsW(lpSrc, lpDst, nSize);
}
