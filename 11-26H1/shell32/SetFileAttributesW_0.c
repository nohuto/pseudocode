/*
 * XREFs of SetFileAttributesW_0 @ 0x1802AC112
 * Callers:
 *     _anonymous_namespace_::Remover::Delete @ 0x180578750 (_anonymous_namespace_--Remover--Delete.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW_0(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return SetFileAttributesW(lpFileName, dwFileAttributes);
}
