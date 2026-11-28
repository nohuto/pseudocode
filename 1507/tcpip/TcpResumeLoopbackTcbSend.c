/*
 * XREFs of TcpResumeLoopbackTcbSend @ 0x1C00A9A70
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0047D9C (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 */

void __fastcall TcpResumeLoopbackTcbSend(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rdi
  __int16 v3; // ax

  v1 = SpinLock[4];
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v1);
  v3 = *(_WORD *)(v1 + 120);
  if ( (v3 & 1) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
    goto LABEL_6;
  }
  *(_WORD *)(v1 + 578) |= 0x80u;
  if ( (v3 & 2) != 0 )
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v1);
  else
    TcpLoopbackTcbSend((PKSPIN_LOCK)v1);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
  *((_WORD *)SpinLock + 289) |= 0x80u;
  if ( (SpinLock[15] & 2) == 0 )
  {
    TcpLoopbackTcbSend(SpinLock);
LABEL_6:
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
