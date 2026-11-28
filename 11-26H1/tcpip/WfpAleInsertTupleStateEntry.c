/*
 * XREFs of WfpAleInsertTupleStateEntry @ 0x14017C828
 * Callers:
 *     WfpCacheIpsecStateOnDiscard @ 0x14019A5F4 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleFindTupleStateEntry @ 0x14010FB20 (WfpAleFindTupleStateEntry.c)
 *     WfpAleComputeTupleHash @ 0x140156108 (WfpAleComputeTupleHash.c)
 *     WfpAleDestroyTupleEntry @ 0x14015639C (WfpAleDestroyTupleEntry.c)
 *     IsTupleStateEntryAuthFw @ 0x14017C608 (IsTupleStateEntryAuthFw.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(__int64 a1, unsigned int *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rdi
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rbx
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // [rsp+58h] [rbp+20h] BYREF

  *(_WORD *)&v9.OldIrql = 0;
  v4 = 0LL;
  v9.Flags = 0;
  v10 = 0LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v9);
  if ( dword_14022FA84 >= 5000 )
  {
    v6 = -1073740757;
LABEL_3:
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry(a1, *a2, (__int64)(a2 + 36), &v10);
  if ( TupleStateEntry )
    goto LABEL_11;
  if ( v10 )
  {
    v6 = 0x40000000;
    goto LABEL_3;
  }
  TupleStateEntry = WfpPoolAllocNonPaged(280LL, 0x35506C41u, (__int64 *)&v10);
  if ( TupleStateEntry )
  {
LABEL_11:
    v4 = v10;
  }
  else
  {
    v4 = v10;
    *(_OWORD *)&v10[3].Signature = *(_OWORD *)a1;
    *(_OWORD *)&v4[4].Linkage.Blink = *(_OWORD *)(a1 + 16);
    v4[5].Linkage.Flink = *(_LIST_ENTRY **)(a1 + 32);
    *(_OWORD *)&v4[5].Linkage.Blink = *(_OWORD *)a2;
    v4[6].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 1);
    *(_OWORD *)&v4[6].Signature = *((_OWORD *)a2 + 2);
    *(_OWORD *)&v4[7].Linkage.Blink = *((_OWORD *)a2 + 3);
    v4[8].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 4);
    *(_OWORD *)&v4[8].Signature = *((_OWORD *)a2 + 5);
    *(_OWORD *)&v4[9].Linkage.Blink = *((_OWORD *)a2 + 6);
    v4[10].Linkage = (LIST_ENTRY)*((_OWORD *)a2 + 7);
    *(_OWORD *)&v4[10].Signature = *((_OWORD *)a2 + 8);
    v4[11].Linkage.Blink = (_LIST_ENTRY *)*((_QWORD *)a2 + 18);
    memset(a2, 0, 0x98uLL);
    v4->Signature = WfpAleComputeTupleHash(a1);
    TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
    if ( !TupleStateEntry )
    {
      WfpInsertEntryLru(&gTupleState, 10LL, &v4[1]);
      _InterlockedIncrement(&dword_14022FA84);
      if ( IsTupleStateEntryAuthFw((__int64)v4) )
        _InterlockedIncrement(&dword_14022FA88);
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry((__int64)v4);
    WfpReportError(TupleStateEntry, "WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
