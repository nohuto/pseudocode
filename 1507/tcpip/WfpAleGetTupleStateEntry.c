/*
 * XREFs of WfpAleGetTupleStateEntry @ 0x1C0148814
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B180 (ProcessALEForTransportPacket.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x1C0138D30 (WfpCheckForTupleStateOnIcmpError.c)
 *     WfpGetConnectionContext @ 0x1C0138FD0 (WfpGetConnectionContext.c)
 *     WfpOptionalGetCachedTupleContext @ 0x1C0139738 (WfpOptionalGetCachedTupleContext.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014868C (WfpAleFindTupleStateEntry.c)
 */

__int64 __fastcall WfpAleGetTupleStateEntry(
        unsigned __int8 *Buf1,
        int a2,
        unsigned __int8 *a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4)
{
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v10[8]; // [rsp+20h] [rbp-18h] BYREF

  TupleStateEntry = 0LL;
  if ( dword_1C01C7484 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, v10);
    TupleStateEntry = WfpAleFindTupleStateEntry(Buf1, a2, a3, a4);
    if ( !TupleStateEntry )
    {
      if ( *a4 )
      {
        WfpDeleteEntryLru(&(*a4)[1]);
        RtlRemoveEntryHashTable(&gAleMasterHashTable, *a4, 0LL);
        _InterlockedDecrement(&dword_1C01C7484);
        if ( (unsigned int)(LODWORD((*a4)[5].Linkage.Flink) - 2) <= 1 )
          _InterlockedDecrement(&dword_1C01C7488);
      }
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, v10);
    if ( TupleStateEntry )
      WfpReportError(TupleStateEntry, (int)"WfpAleGetTupleStateEntry");
  }
  return TupleStateEntry;
}
