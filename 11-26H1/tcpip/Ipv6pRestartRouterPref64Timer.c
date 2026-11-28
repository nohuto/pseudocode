/*
 * XREFs of Ipv6pRestartRouterPref64Timer @ 0x14014FCF8
 * Callers:
 *     Ipv6pUpdatePref64 @ 0x14014FAE0 (Ipv6pUpdatePref64.c)
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401A7164 (Ipv6pResetAutoConfiguredPref64Settings.c)
 * Callees:
 *     TtStopTimer @ 0x14001D53C (TtStopTimer.c)
 *     TtStartTimerEx @ 0x14001E420 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall Ipv6pRestartRouterPref64Timer(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  int v7; // r9d
  unsigned int started; // eax

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 392), (__int64 *)(a2 + 24));
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
  {
    started = TtStartTimerEx(*(_QWORD *)(a1 + 392), (__int64)v3, a3, v7);
    if ( started )
      IppTimerUpdateNextExpirationTick(a3, started);
  }
}
