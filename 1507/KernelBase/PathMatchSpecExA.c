/*
 * XREFs of PathMatchSpecExA @ 0x1800AC5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ABE44 @ 0x1800ABE44 (sub_1800ABE44.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800ABFD4 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper((CHAR *)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = sub_1800ABE44((CHAR *)pszFile, (BYTE *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
