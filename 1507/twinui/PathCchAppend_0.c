/*
 * XREFs of PathCchAppend_0 @ 0x18013C7D2
 * Callers:
 *     ?_GetCommandLine@@YAJPEBGPEAGI@Z @ 0x180529960 (-_GetCommandLine@@YAJPEBGPEAGI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
