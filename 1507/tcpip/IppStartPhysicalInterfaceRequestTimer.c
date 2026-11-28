/*
 * XREFs of IppStartPhysicalInterfaceRequestTimer @ 0x1C0086480
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0086244 (IppCreatePhysicalInterfaceRequest.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C005705C (IppTimerUpdateNextExpirationTick.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0086514 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall IppStartPhysicalInterfaceRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
    v4 = 1;
  if ( (unsigned __int8)RtlStartTimerWheelEntryTimer(a2 + 32, 0LL, v4) )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20648)) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 20648), a3);
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 20648), v5) )
      IppTimerUpdateNextExpirationTick(a3, v4);
  }
}
