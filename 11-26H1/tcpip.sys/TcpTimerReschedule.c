/*
 * XREFs of TcpTimerReschedule
 * Callers:
 *     TcpDelayOrScheduleAck
 *     TcpInitializeTimerTcb
 *     TcpInsertTcb
 *     TcpInspectReceive
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpPeriodicTimeoutHandler
 *     TcpRestartTimer
 *     TcpScheduleFlushDelay
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTimerPowerStateChangeHandler
 *     TcpTimerUpdateNextExpirationTick
 * Callees:
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline
 *     McTemplateK0qqqqqiq_EtwWriteTransfer
 */

char __fastcall TcpTimerReschedule(__int64 a1, int a2)
{
  char v3; // si
  __int64 v4; // rcx
  unsigned __int16 v5; // ax
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // ecx
  int IsEnabledNoReportingNoInline; // eax

  v3 = a2;
  v4 = *(unsigned int *)(a1 + 188);
  v5 = *(_WORD *)(a1 + 8);
  v6 = v5;
  LOWORD(v6) = v5 & 1;
  if ( (_DWORD)v4 )
  {
    if ( (v5 & 1) != 0 )
    {
      *(_WORD *)(a1 + 8) = v5 & 0xFFFE;
    }
    v8 = v4 - a2;
    if ( v8 <= 0 )
    {
      v7 = -1LL;
    }
    else
    {
      v7 = -10000LL * v8;
    }
    *(_QWORD *)(a1 + 40) = v7;
    *(_QWORD *)(a1 + 32) = KeQueryUnbiasedInterruptTime();
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
    {
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    }
    else
    {
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    }
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
    {
      LOBYTE(v5) = KeSetTimerEx((PKTIMER)(a1 + 120), (LARGE_INTEGER)v7, 1, (PKDPC)(a1 + 56));
    }
    else
    {
      LOBYTE(v5) = KeSetCoalescableTimer((PKTIMER)(a1 + 120), (LARGE_INTEGER)v7, 8u, 7u, (PKDPC)(a1 + 56));
    }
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
  if ( (unk_140236827 & 1) != 0 )
  {
    LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
    LOBYTE(v5) = McTemplateK0qqqqqiq_EtwWriteTransfer(
                   v4,
                   0xEEEEEEEEEEEEEEEFuLL * ((a1 - (__int64)TimerTable) >> 4),
                   v6,
                   1,
                   v4,
                   -17 * ((a1 - (__int64)TimerTable) >> 4),
                   v3,
                   *(_DWORD *)(a1 + 188),
                   v7,
                   0);
  }
  return v5;
}
