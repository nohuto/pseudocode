/*
 * XREFs of GetCurrentProcessId_0 @ 0x180157D22
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180137424 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
