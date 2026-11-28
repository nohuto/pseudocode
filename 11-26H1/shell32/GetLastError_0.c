/*
 * XREFs of GetLastError_0 @ 0x1802ABD9D
 * Callers:
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x1801AF710 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z @ 0x1802FA098 (-throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z.c)
 *     _anonymous_namespace_::Remover::Delete @ 0x180578750 (_anonymous_namespace_--Remover--Delete.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805789F0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLastError_0()
{
  return GetLastError();
}
