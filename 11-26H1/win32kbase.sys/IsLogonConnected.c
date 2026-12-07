/*
 * XREFs of IsLogonConnected
 * Callers:
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsLogonConnected(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 70488) != 0LL;
}
