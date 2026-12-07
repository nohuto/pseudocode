/*
 * XREFs of IppStartEchoRequestTimer
 * Callers:
 *     Ipv4SetEchoRequestCreate
 *     Ipv6SetEchoRequestCreate
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     RtlStartTimerWheelEntryTimer
 */

void __fastcall IppStartEchoRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
  {
    v4 = 1;
  }
  if ( RtlStartTimerWheelEntryTimer(a2 + 32, 0, v4) )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20056)) )
    {
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 20056), a3);
    }
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 20056), v5) )
    {
      IppTimerUpdateNextExpirationTick(a3, v4);
    }
  }
}
