/*
 * XREFs of TxfDelayedRmWorkItem @ 0x1C0127000
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x1C00249E0 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01AAAB4 (TxfAsynchronousRmShutdown.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(__int64 a1)
{
  __int64 v2; // rdx

  if ( (*(_DWORD *)(a1 + 136) & 0x8004) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFFFFFFB);
    TxfAsynchronousRmShutdown(a1);
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL), 0) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
    TxfCriticalRmWorkItem(a1);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 1016LL));
  }
  if ( TxfDeleteLinks(a1, 0x64u, 0, 1) )
    TxfScavengeTxfIds(a1);
  LOBYTE(v2) = 1;
  return TxfProcessDeferredAbortQueue(a1, v2);
}
