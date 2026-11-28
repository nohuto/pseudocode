/*
 * XREFs of PathCchCombine @ 0x180068A70
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x180013D20 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
