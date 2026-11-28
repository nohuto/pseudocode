/*
 * XREFs of lstrcmpiW_0 @ 0x18000E30C
 * Callers:
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x1801ECC6C (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrcmpiW_0(LPCWSTR lpString1, LPCWSTR lpString2)
{
  return lstrcmpiW(lpString1, lpString2);
}
