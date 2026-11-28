/*
 * XREFs of WfpUnitializeModifiedCorrelationList @ 0x140151240
 * Callers:
 *     AleShutdownMasterHashTable @ 0x1401511E4 (AleShutdownMasterHashTable.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 */

void WfpUnitializeModifiedCorrelationList()
{
  PVOID v0; // rax
  __int64 v1; // rcx
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  WfpAcquireFastWriteLock(&gModifiedIDCorrelationList, &v2);
  while ( 1 )
  {
    v0 = P;
    if ( P == &P )
      break;
    if ( *((PVOID **)P + 1) != &P || (v1 = *(_QWORD *)P, *(PVOID *)(*(_QWORD *)P + 8LL) != P) )
      __fastfail(3u);
    P = *(PVOID *)P;
    *(_QWORD *)(v1 + 8) = &P;
    v3 = v0;
    WfpPoolFree(&v3);
  }
  WfpReleaseFastWriteLock(&gModifiedIDCorrelationList, &v2);
  NdisFreeRWLock(gModifiedIDCorrelationList);
  gModifiedIDCorrelationList = 0LL;
}
