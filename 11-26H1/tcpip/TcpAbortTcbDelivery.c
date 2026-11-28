/*
 * XREFs of TcpAbortTcbDelivery @ 0x14000F880
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 *     TcpDeliverReceive @ 0x14002DD68 (TcpDeliverReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     TcpInspectFin @ 0x1400C2A3C (TcpInspectFin.c)
 *     TcpTcbControlReceive @ 0x1400CA4D0 (TcpTcbControlReceive.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1401149AC (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpSystemAbortTcb @ 0x140115CF0 (TcpSystemAbortTcb.c)
 *     TcpKeepAliveTimeout @ 0x140116180 (TcpKeepAliveTimeout.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpConnectTimeout @ 0x140164390 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 * Callees:
 *     TcpCloseTcb @ 0x1400C03B0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  PKSPIN_LOCK v4; // rcx
  KSPIN_LOCK v5; // rcx
  char v6; // al

  v2 = SpinLock[30];
  if ( (v2 & 0x300000) != 0 )
  {
    if ( (v2 & 0x100000) != 0 )
      v4 = (PKSPIN_LOCK)(SpinLock + 138);
    else
      v4 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
    v5 = *v4;
    v6 = *(_BYTE *)v5;
    if ( (*(_BYTE *)v5 & 2) == 0 )
    {
      *(_DWORD *)(v5 + 8) = a2;
      *(_BYTE *)v5 = v6 | 2;
    }
  }
  else if ( (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    TcpCloseTcb((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
