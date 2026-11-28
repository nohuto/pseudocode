/*
 * XREFs of GetProcAddress_0 @ 0x18013B41E
 * Callers:
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180517570 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     InitializeUserAPIs @ 0x18051B890 (InitializeUserAPIs.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
FARPROC __stdcall GetProcAddress_0(HMODULE hModule, LPCSTR lpProcName)
{
  return GetProcAddress(hModule, lpProcName);
}
