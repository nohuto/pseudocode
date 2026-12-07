/*
 * XREFs of PopFxScheduleDeviceIdleTimer
 * Callers:
 *     PopFxProcessWork
 *     PopFxUpdateDeviceIdleTimer
 * Callees:
 *     KeSetCoalescableTimer
 */

char __fastcall PopFxScheduleDeviceIdleTimer(__int64 a1)
{
  char v2; // r8
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r9

  v2 = 0;
  _m_prefetchw((const void *)(a1 + 32));
  v3 = *(_DWORD *)(a1 + 32);
  do
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v3, v3);
  }
  while ( v4 != v3 );
  if ( (v3 & 8) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 544);
    v6 = v5 + *(_QWORD *)(a1 + 536);
    if ( v6 >= v5 && *(_QWORD *)&SharedUserData.InterruptTime.LowPart < v6 )
    {
      v7 = v6 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      if ( v7 < 0x186A000000000LL )
      {
        v8 = v7 / 0x186A0;
      }
      else
      {
        LODWORD(v8) = -1;
      }
      KeSetCoalescableTimer((PKTIMER)(a1 + 408), (LARGE_INTEGER)-(__int64)v7, 0, v8, (PKDPC)(a1 + 472));
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 4u);
      return 1;
    }
  }
  return v2;
}
