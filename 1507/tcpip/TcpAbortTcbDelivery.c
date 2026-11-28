/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C006C108
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C001A3F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpRetransmitTimeout @ 0x1C003FCF0 (TcpRetransmitTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C006C14C (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C006C2B8 (TcpInspectFin.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00B3514 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C011D004 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpSystemAbortTcb @ 0x1C012035C (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0122050 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 */

char __fastcall TcpAbortTcbDelivery(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 v4; // rax
  char v5; // cl

  v2 = *(_DWORD *)(a1 + 116);
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      v4 = *(_QWORD *)(a1 + 344);
    else
      v4 = **(_QWORD **)(a1 + 448);
    if ( (*(_BYTE *)v4 & 2) == 0 )
    {
      v5 = *(_BYTE *)v4 | 2;
      *(_DWORD *)(v4 + 8) = a2;
      *(_BYTE *)v4 = v5;
    }
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 578) & 0x10) != 0 )
      LOBYTE(v4) = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a1);
    else
      LOBYTE(v4) = TcpShutdownTcb((unsigned __int16 *)a1, a2, 1);
    if ( (_BYTE)v4 )
      LOBYTE(v4) = TcpDereferenceTcb(a1);
  }
  return v4;
}
