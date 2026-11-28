/*
 * XREFs of GetModuleHandleW_0 @ 0x18000D8F6
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801EBCE0 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
