/*
 * XREFs of ?GetPowerWatchdogTimeoutMsec@@YAKW4_POWER_WATCHDOG_TYPE@@@Z
 * Callers:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPowerWatchdogTimeoutMsec(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  unsigned __int64 v4; // rbx
  _DWORD *v5; // rax

  v3 = a1;
  v4 = 0LL;
  v5 = (_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 360);
  while ( v4 < 5 )
  {
    if ( *v5 == v3 )
    {
      return (unsigned int)v5[4];
    }
    ++v4;
    v5 += 6;
  }
  return 30000LL;
}
