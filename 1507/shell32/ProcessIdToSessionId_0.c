/*
 * XREFs of ProcessIdToSessionId_0 @ 0x180157D62
 * Callers:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x180137424 (IsWallpaperDisabledByTerminalServerClient.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ProcessIdToSessionId_0(DWORD dwProcessId, DWORD *pSessionId)
{
  return ProcessIdToSessionId(dwProcessId, pSessionId);
}
