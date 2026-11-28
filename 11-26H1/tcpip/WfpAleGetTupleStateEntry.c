/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x14010FA00
 * Callers:
 *     WfpGetConnectionContext @ 0x140017E60 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x14010F824 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpOptionalGetCachedTupleContext @ 0x140170804 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x14010FB20 (WfpAleFindTupleStateEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x14017C608 (IsTupleStateEntryAuthFw.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(__int64 a1, unsigned int a2, __int64 a3, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  _DWORD *v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rcx
  struct _LOCK_STATE_EX LockState[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&LockState[0].OldIrql = 0;
  LockState[0].Flags = 0;
  if ( !dword_14022FA84 )
    return 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, LockState);
  TupleStateEntry = WfpAleFindTupleStateEntry(a1, a2, a3, a4, *(_DWORD *)&LockState[0].OldIrql);
  if ( !TupleStateEntry )
  {
    if ( *a4 )
    {
      WfpRemoveEntryLru(&(*a4)[1]);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
      v11 = *a4;
      _InterlockedDecrement(&dword_14022FA84);
      if ( (unsigned int)IsTupleStateEntryAuthFw(v11) )
        _InterlockedDecrement(&dword_14022FA88);
    }
  }
  if ( gWfpPerProContext )
  {
    v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v9 == 4 )
      *v9 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, LockState);
  if ( TupleStateEntry )
    WfpReportError(TupleStateEntry, "WfpAleGetTupleStateEntry");
  return TupleStateEntry;
}
