/*
 * XREFs of PathMatchSpecExW @ 0x1800AB020
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180066EB0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     sub_180066F5C @ 0x180066F5C (sub_180066F5C.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = sub_180066F5C((unsigned __int16 *)pszFile, (unsigned __int16 *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
