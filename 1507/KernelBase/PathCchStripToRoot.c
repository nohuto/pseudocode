/*
 * XREFs of PathCchStripToRoot @ 0x180062780
 * Callers:
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 *     PathStripToRootW @ 0x180062750 (PathStripToRootW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x180010EF0 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x180013540 (PathCchRemoveBackslashEx.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 */

HRESULT __stdcall PathCchStripToRoot(PWSTR pszPath, size_t cchPath)
{
  int v4; // ebx
  WCHAR *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = PathCchSkipRoot(pszPath, (PCWSTR *)&v6);
  if ( v4 < 0 )
    goto LABEL_12;
  if ( v6 >= &pszPath[cchPath] )
    v4 = -2147024809;
  if ( v4 < 0
    || (!*v6
      ? (v4 = PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL))
      : (*v6 = 0, PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL), v4 = 0),
        v4 < 0) )
  {
LABEL_12:
    StringCchCopyW(pszPath, cchPath, &Class);
  }
  return v4;
}
