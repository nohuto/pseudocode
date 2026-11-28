/*
 * XREFs of GetCurrentProcessId_0 @ 0x1802AC009
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1801356D8 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetCurrentProcessId_0()
{
  return GetCurrentProcessId();
}
