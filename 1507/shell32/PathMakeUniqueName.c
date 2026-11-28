/*
 * XREFs of PathMakeUniqueName @ 0x18021E160
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x18011F77C (PathMakeUniqueNameEx.c)
 */

BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(
           (char *)pszUniqueName,
           cchMax,
           (unsigned __int16 *)pszTemplate,
           (WCHAR *)pszLongPlate,
           (char *)pszDir,
           1,
           0LL);
}
