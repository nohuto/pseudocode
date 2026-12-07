/*
 * XREFs of TcpFlushRequestReceive
 * Callers:
 *     TcpLeaveTcbDelivery
 *     TcpShutdownTcb
 * Callees:
 *     TcpFlushTcbDelivery
 */

char __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  char result; // al
  KSPIN_LOCK *v5; // rdx

  result = TcpFlushTcbDelivery(SpinLock, SpinLock + 69, a2);
  v5 = (KSPIN_LOCK *)SpinLock[82];
  if ( v5 )
  {
    return TcpFlushTcbDelivery(SpinLock, v5, a2);
  }
  return result;
}
