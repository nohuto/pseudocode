/*
 * XREFs of TcpPacingTimeout @ 0x140135170
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 */

void __fastcall TcpPacingTimeout(PKSPIN_LOCK SpinLock)
{
  if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 && (*((_DWORD *)SpinLock + 31) & 0xC0000) == 0x40000 )
  {
    TcpSackRetransmitTcbSend(SpinLock, 0LL, 0);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
  *((_DWORD *)SpinLock + 30) |= 0x2000u;
  TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
}
