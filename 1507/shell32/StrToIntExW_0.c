/*
 * XREFs of StrToIntExW_0 @ 0x1801591BC
 * Callers:
 *     ?_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180555F54 (-_InitPropVariantFromParsedUI1String@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     VariantChangeTypeForRead @ 0x180556388 (VariantChangeTypeForRead.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall StrToIntExW_0(PCWSTR pszString, STIF_FLAGS dwFlags, int *piRet)
{
  return StrToIntExW(pszString, dwFlags, piRet);
}
