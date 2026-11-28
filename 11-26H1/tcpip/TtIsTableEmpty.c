/*
 * XREFs of TtIsTableEmpty @ 0x140102C40
 * Callers:
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x14001D5D4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall TtIsTableEmpty(__int64 a1, char a2)
{
  int NextExpirationTimerWheelTick; // eax
  _QWORD *v5; // rax

  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(a1);
  if ( !a2 )
    return NextExpirationTimerWheelTick == 0;
  if ( !NextExpirationTimerWheelTick )
  {
    v5 = (_QWORD *)(a1 + 8 * (3LL * (unsigned __int16)(*(_WORD *)(a1 + 24) + 1) + 7));
    if ( (_QWORD *)*v5 == v5 )
      return 1;
  }
  return 0;
}
