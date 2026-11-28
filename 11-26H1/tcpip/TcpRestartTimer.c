/*
 * XREFs of TcpRestartTimer @ 0x140092EFC
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002FB80 (TcpTimerReschedule.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpRestartTimer(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v4; // esi
  KIRQL v5; // bp
  unsigned __int64 v6; // r8
  int v7; // ecx

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = TcpQueryMicrosecondCount(a2, 1) / 0x3E8;
  if ( (_DWORD)v6 != -1 )
    v4 = v6 + 1;
  v7 = *((_DWORD *)SpinLock + 47);
  if ( !v7 || v4 - v7 < 0 )
    *((_DWORD *)SpinLock + 47) = v4;
  *((_WORD *)SpinLock + 4) |= 4u;
  TcpTimerReschedule((__int64)SpinLock, v6);
  KeReleaseSpinLock(SpinLock, v5);
}
