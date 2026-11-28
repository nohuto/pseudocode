/*
 * XREFs of GetModuleHandleW_0 @ 0x18013B320
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     InitializeUserAPIs @ 0x18051B890 (InitializeUserAPIs.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HMODULE __stdcall GetModuleHandleW_0(LPCWSTR lpModuleName)
{
  return GetModuleHandleW(lpModuleName);
}
