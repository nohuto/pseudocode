/*
 * XREFs of WfpLookupSidTableAndUpdateCount
 * Callers:
 *     WfpAppTriggerCheckProcessCreate
 *     WfpExitProcessNotifyRoutine
 * Callees:
 *     memset
 *     WfpAcquireFastReadLock
 *     WfpDecrementTriggerCountAndQ
 *     WfpIncrementTriggerCountAndQ
 *     WfpIsSidTriggerExempt
 *     WfpLookupAppSidEntry
 *     WfpLookupTriggerTimeEntry
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _LIST_ENTRY **a3, __int64 a4)
{
  _DWORD *v8; // rcx
  _LIST_ENTRY *v10; // rax
  void **p_Flink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rdi
  __int64 v14; // rcx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v16; // rbx
  _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  _LIST_ENTRY *v18; // [rsp+28h] [rbp-48h] BYREF
  __int64 v19[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v12 = WfpLookupAppSidEntry(Sid1, 0LL);
    v13 = v12;
    if ( v12 )
    {
      if ( a2 )
      {
        if ( WfpIsSidTriggerExempt(a4) )
        {
          v13 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)&v13[2]);
          LODWORD(v19[0]) = 3;
          v19[2] = v13[1].Signature;
          WfpIncrementTriggerCountAndQ(v14, v19, 0);
          Flink = v13[1].Linkage.Flink;
          *a3 = Flink[1].Flink;
          _InterlockedIncrement((volatile signed __int32 *)&Flink[1].Blink);
        }
      }
      else
      {
        v18 = (_LIST_ENTRY *)WfpLookupTriggerTimeEntry(a3, &v12[1].Linkage.Flink);
        v16 = v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)&v13[2]);
          LODWORD(v19[0]) = 4;
          v19[2] = v13[1].Signature;
          WfpDecrementTriggerCountAndQ(v19[2], (__int64)v19, 0);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[1].Blink, 0xFFFFFFFF) == 1
            && v16 != v13[1].Linkage.Flink )
          {
            v10 = v16->Flink;
            if ( v16->Flink->Blink != v16 || (p_Flink = (void **)&v16->Blink->Flink, *p_Flink != v16) )
            {
              __fastfail(3u);
            }
            *p_Flink = v10;
            v10->Blink = (_LIST_ENTRY *)p_Flink;
            WfpPoolFree((void **)&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v13 != 0LL;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
      {
        *v8 = 0;
      }
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
