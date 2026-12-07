/*
 * XREFs of WfpAleInsertTupleStateEntry
 * Callers:
 *     WfpCacheIpsecStateOnDiscard
 * Callees:
 *     IsTupleStateEntryAuthFw
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpAleComputeTupleHash
 *     WfpAleDestroyTupleEntry
 *     WfpAleFindTupleStateEntry
 *     WfpHashtableInsert
 *     WfpPoolAllocNonPaged
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInsertTupleStateEntry(_LIST_ENTRY **a1, __int64 a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rdi
  __int64 v5; // rcx
  int v6; // r8d
  __int64 TupleStateEntry; // rbx
  _LOCK_STATE_EX v9; // [rsp+50h] [rbp+18h] BYREF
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
    TupleStateEntry = WfpReportSysErrorAsNtStatus(v5, "WfpAleInsertTupleStateEntry", v6);
    goto LABEL_12;
  }
  TupleStateEntry = WfpAleFindTupleStateEntry(a1, *(_DWORD *)a2, (_QWORD *)(a2 + 144), &v10);
  if ( TupleStateEntry )
  {
    goto LABEL_11;
  }
  if ( v10 )
  {
    v6 = 0x40000000;
    goto LABEL_3;
  }
  TupleStateEntry = WfpPoolAllocNonPaged(0x118uLL, '5PlA', &v10);
  if ( TupleStateEntry )
  {
LABEL_11:
    v4 = v10;
  }
  else
  {
    v4 = v10;
    *(_OWORD *)&v10[3].Signature = *(_OWORD *)a1;
    *(_OWORD *)&v4[4].Linkage.Blink = *((_OWORD *)a1 + 1);
    v4[5].Linkage.Flink = a1[4];
    *(_OWORD *)&v4[5].Linkage.Blink = *(_OWORD *)a2;
    v4[6].Linkage = *(LIST_ENTRY *)(a2 + 16);
    *(_OWORD *)&v4[6].Signature = *(_OWORD *)(a2 + 32);
    *(_OWORD *)&v4[7].Linkage.Blink = *(_OWORD *)(a2 + 48);
    v4[8].Linkage = *(LIST_ENTRY *)(a2 + 64);
    *(_OWORD *)&v4[8].Signature = *(_OWORD *)(a2 + 80);
    *(_OWORD *)&v4[9].Linkage.Blink = *(_OWORD *)(a2 + 96);
    v4[10].Linkage = *(LIST_ENTRY *)(a2 + 112);
    *(_OWORD *)&v4[10].Signature = *(_OWORD *)(a2 + 128);
    v4[11].Linkage.Blink = *(_LIST_ENTRY **)(a2 + 144);
    memset((void *)a2, 0, 0x98uLL);
    v4->Signature = WfpAleComputeTupleHash((__int64)a1);
    TupleStateEntry = WfpHashtableInsert(&gAleMasterHashTable, v4);
    if ( !TupleStateEntry )
    {
      WfpInsertEntryLru((__int64)&gTupleState, 10LL, (__int64)&v4[1]);
      _InterlockedIncrement(&dword_14022FA84);
      if ( IsTupleStateEntryAuthFw((__int64)v4) )
      {
        _InterlockedIncrement(&dword_14022FA88);
      }
    }
  }
LABEL_12:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v9);
  if ( TupleStateEntry )
  {
    WfpAleDestroyTupleEntry(v4);
    WfpReportError(TupleStateEntry, "WfpAleInsertTupleStateEntry");
  }
  return TupleStateEntry;
}
