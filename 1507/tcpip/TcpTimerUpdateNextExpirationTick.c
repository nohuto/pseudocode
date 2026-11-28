/*
 * XREFs of TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0
 * Callers:
 *     TcpPreValidatedReceive @ 0x1C0013080 (TcpPreValidatedReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1C00180D0 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C00188F0 (TcpIndicateData.c)
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C009F7EC (TcpStartRcvWndTuningTimer.c)
 *     TcpMppQuerySynDropRate @ 0x1C0129508 (TcpMppQuerySynDropRate.c)
 *     TcpWsdPersistParameters @ 0x1C012B0E0 (TcpWsdPersistParameters.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     TcpTimerReschedule @ 0x1C0071EA4 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall TcpTimerUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v4; // rcx
  __int16 v5; // ax
  unsigned __int64 v6; // rdi
  int v7; // ecx

  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1);
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    v4 = *(unsigned int *)(a1 + 324);
    if ( a2 )
    {
      if ( !(_DWORD)v4 || a2 - (int)v4 < 0 )
      {
        *(_DWORD *)(a1 + 324) = a2;
        v5 = *(_WORD *)(a1 + 8);
        if ( (v5 & 2) == 0 )
        {
          if ( (v5 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                (a1 - (__int64)TimerTable) / 384,
                0);
            }
          }
          else
          {
            *(_WORD *)(a1 + 8) = v5 | 4;
            LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
            v6 = TcpQueryMicrosecondCount(v4, 0LL) / 0x3E8uLL;
            v7 = v6 + 10;
            if ( (_DWORD)v6 == -10 )
              v7 = 1;
            *(_DWORD *)(a1 + 324) = v7;
            TcpTimerReschedule(a1, (unsigned int)v6);
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                10LL,
                &WPP_400b798a87baf71614e527501556cd25_Traceguids,
                (a1 - (__int64)TimerTable) / 384,
                v6);
            }
          }
        }
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
}
