/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 *     TcpRemoveTcb @ 0x1C003E374 (TcpRemoveTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C006BB84 (TcpFindAndReferenceTcbHelper.c)
 *     TcpStartTimerTcb @ 0x1C006BCBC (TcpStartTimerTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006BD80 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C011B320 (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011E71C (TcpLastAckToClosedStateTcb.c)
 *     TcpSelectWildcardPort @ 0x1C011FDA8 (TcpSelectWildcardPort.c)
 *     OlmCleanupTimerOcb @ 0x1C01233EC (OlmCleanupTimerOcb.c)
 *     OlmStartTimerOcb @ 0x1C0124EF8 (OlmStartTimerOcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0127D14 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0127E70 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C01282B0 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0128450 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0128638 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0128744 (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0085BBC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // bp
  PKSPIN_LOCK *v5; // rdi
  PKSPIN_LOCK v6; // rbx
  int v7; // edx
  _DWORD *v8; // rcx
  __int16 v10; // bx

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(a1 & PartitionMask));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  v7 = 0;
  if ( *((int *)v6 + 2) >= 0 )
  {
    v8 = v6 + 8;
    do
    {
      while ( *v8 )
        ;
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *((_DWORD *)v6 + 2) );
  }
  if ( v2 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
      v10 = PartitionMask;
      v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 120 * (unsigned __int16)(a1 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v5, a2);
    }
    while ( v10 != PartitionMask );
  }
  return v5;
}
