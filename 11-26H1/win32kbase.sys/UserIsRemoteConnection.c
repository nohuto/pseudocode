/*
 * XREFs of UserIsRemoteConnection
 * Callers:
 *     DrvChangeD3RequestsState
 *     DrvInitConsole
 *     DrvSetMonitorBrightness
 *     GrepIsRemoteConnection
 *     UpdateMouseConnectionState
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsRemoteConnection(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_WORD *)(W32GetUserSessionState(a1, a2, a3) + 70120) != 0;
}
