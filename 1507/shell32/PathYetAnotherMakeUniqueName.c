/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x18011FA50
 * Callers:
 *     <none>
 * Callees:
 *     PathYetAnotherMakeUniqueNameEx @ 0x18011FA74 (PathYetAnotherMakeUniqueNameEx.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  return PathYetAnotherMakeUniqueNameEx(pszUniqueName, pszPath, (unsigned __int16 *)pszShort, 2, 0LL);
}
