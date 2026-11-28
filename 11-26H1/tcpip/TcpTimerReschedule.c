/*
 * XREFs of TcpTimerReschedule @ 0x14002FB80
 * Callers:
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpRestartTimer @ 0x140092EFC (TcpRestartTimer.c)
 *     TcpInitializeTimerTcb @ 0x1400F0230 (TcpInitializeTimerTcb.c)
 *     TcpTimerPowerStateChangeHandler @ 0x140124B5C (TcpTimerPowerStateChangeHandler.c)
 * Callees:
 *     McTemplateK0qqqqqiq_EtwWriteTransfer @ 0x14011A3B0 (McTemplateK0qqqqqiq_EtwWriteTransfer.c)
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140166230 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline.c)
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  char v3; // si
  int v4; // ecx
  unsigned __int16 v5; // ax
  int v6; // r8d
  __int64 v7; // rbx
  int v8; // ecx
  int IsEnabledNoReportingNoInline; // eax
  int LockArray_high; // ecx

  v3 = a2;
  v4 = *(_DWORD *)(a1 + 188);
  v5 = *(_WORD *)(a1 + 8);
  v6 = v5;
  LOWORD(v6) = v5 & 1;
  if ( v4 )
  {
    if ( (v5 & 1) != 0 )
      *(_WORD *)(a1 + 8) = v5 & 0xFFFE;
    v8 = v4 - a2;
    if ( v8 <= 0 )
      v7 = -1LL;
    else
      v7 = -10000LL * v8;
    *(_QWORD *)(a1 + 40) = v7;
    *(_QWORD *)(a1 + 32) = KeQueryUnbiasedInterruptTime();
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    else
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
      LOBYTE(v5) = KeSetTimerEx((PKTIMER)(a1 + 120), (LARGE_INTEGER)v7, 1, (PKDPC)(a1 + 56));
    else
      LOBYTE(v5) = KeSetCoalescableTimer((PKTIMER)(a1 + 120), (LARGE_INTEGER)v7, 8u, 7u, (PKDPC)(a1 + 56));
  }
  else
  {
    LOBYTE(v7) = 0;
    if ( (v5 & 1) == 0 )
    {
      *(_WORD *)(a1 + 8) = v5 | 1;
      LOBYTE(v5) = KeCancelTimer((PKTIMER)(a1 + 120));
    }
  }
  if ( (byte_140236827 & 1) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v5) = McTemplateK0qqqqqiq_EtwWriteTransfer(
                   LockArray_high,
                   -286331153 * (unsigned int)((a1 - (__int64)TimerTable) >> 4),
                   v6,
                   1,
                   LockArray_high,
                   -17 * (unsigned __int8)((a1 - (__int64)TimerTable) >> 4),
                   v3,
                   *(_DWORD *)(a1 + 188),
                   v7,
                   0);
  }
  return v5;
}
