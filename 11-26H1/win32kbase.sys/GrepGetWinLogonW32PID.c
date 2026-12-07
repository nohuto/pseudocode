/*
 * XREFs of ?GrepGetWinLogonW32PID@@YAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GrepGetWinLogonW32PID(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 64672) & 0xFFFFFFFC;
}
