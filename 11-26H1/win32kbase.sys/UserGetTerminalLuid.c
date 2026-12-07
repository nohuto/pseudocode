/*
 * XREFs of UserGetTerminalLuid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetTerminalLuid(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70064);
}
