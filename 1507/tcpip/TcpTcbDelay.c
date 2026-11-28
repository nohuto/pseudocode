/*
 * XREFs of TcpTcbDelay @ 0x1C007633C
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpUpdateBacklogTcbSend @ 0x1C00990E0 (TcpUpdateBacklogTcbSend.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C00991BC (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00B1220 (TcpTryToStartSynOrRstValidation.c)
 *     TcpProbeTcbSend @ 0x1C011AD88 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C011AEE0 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011AFD4 (TcpRestartTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C011B7B8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpSwsTimeout @ 0x1C01202AC (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C01216C8 (TcpDelayOrScheduleAck.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C012A870 (TcpTryToIncreaseTcbRcvWnd.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // r8
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 MicrosecondCount; // rax

  if ( (*(_DWORD *)(a1 + 116) & 0x2000000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x2000000u;
    v3 = (_QWORD *)(a1 + 488);
    v4 = (char *)TcpDelayQueue;
    *v3 = 0LL;
    v5 = (unsigned __int64)a2 << 6;
    v6 = &v4[v5];
    if ( *((_QWORD *)v6 + 1) )
    {
      **((_QWORD **)v6 + 2) = v3;
      v6 = (char *)TcpDelayQueue + v5;
    }
    else
    {
      *((_QWORD *)v6 + 1) = v3;
    }
    *((_QWORD *)v6 + 2) = v3;
    if ( !*(_DWORD *)v6 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
