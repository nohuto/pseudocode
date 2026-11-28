/*
 * XREFs of TcpFlushRequestReceive @ 0x1400C2BB4
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[82] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
