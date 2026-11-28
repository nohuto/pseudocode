/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0
 * Callers:
 *     TcpStartTimerSynTcb @ 0x14002AC5C (TcpStartTimerSynTcb.c)
 *     TcpStartTimerTimeWaitTcb @ 0x14002CBE4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x140045CC4 (TcpLastAckToClosedStateTcb.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400EF330 (TcpShutdownTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1400F0024 (TcpInsertStandbySynTcb.c)
 *     TcpShutdownSynTcb @ 0x1400F0578 (TcpShutdownSynTcb.c)
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // si
  PKSPIN_LOCK *PartitionFromKey; // rdi
  PKSPIN_LOCK v6; // rbx
  __int16 v8; // bx

  v2 = PartitionCount;
  PartitionFromKey = (PKSPIN_LOCK *)((__int64 (*)(void))TcpGetPartitionFromKey)();
  v6 = *PartitionFromKey;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*PartitionFromKey, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  if ( v2 != PartitionCount )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v8 = PartitionCount;
      PartitionFromKey = (PKSPIN_LOCK *)TcpGetPartitionFromKey(a1);
      RtlAcquireWriteLockAtDpcLevel(*PartitionFromKey, a2);
    }
    while ( v8 != PartitionCount );
  }
  return PartitionFromKey;
}
