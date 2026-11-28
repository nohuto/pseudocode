/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1C0005B58
 * Callers:
 *     CreateProcessNotifyRoutineEx @ 0x1C0003B40 (CreateProcessNotifyRoutineEx.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0003C44 (WfpCreateProcessNotifyRoutine.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014DAB4 (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAcquireFastReadLock @ 0x1C0005CAC (WfpAcquireFastReadLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A288 (WfpDecrementTriggerCountAndQ.c)
 *     WfpIncrementTriggerCountAndQ @ 0x1C014A6B0 (WfpIncrementTriggerCountAndQ.c)
 *     WfpIsSidTriggerExempt @ 0x1C014A7E8 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x1C014A850 (WfpLookupAppSidEntry.c)
 *     WfpLookupTriggerTimeEntry @ 0x1C014A96C (WfpLookupTriggerTimeEntry.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rdx
  void **v16; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  void *v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  LODWORD(v19[0]) = 0;
  memset(&v19[1], 0, 0x38uLL);
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v10 = WfpLookupAppSidEntry(Sid1);
    v11 = v10;
    if ( v10 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v11 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpIncrementTriggerCountAndQ(v12, v19, 0LL);
          v13 = *(_QWORD *)(v11 + 24);
          v18 = (void *)v13;
          *a3 = *(_QWORD *)(v13 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 24));
        }
      }
      else
      {
        v18 = (void *)WfpLookupTriggerTimeEntry(a3, v10 + 24);
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v11 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v11 + 40);
          WfpDecrementTriggerCountAndQ(v14, v19, 0LL);
          if ( !_InterlockedDecrement((volatile signed __int32 *)v18 + 6) && v18 != *(void **)(v11 + 24) )
          {
            v15 = *(_QWORD **)v18;
            v16 = (void **)*((_QWORD *)v18 + 1);
            if ( *(void **)(*(_QWORD *)v18 + 8LL) != v18 || *v16 != v18 )
              __fastfail(3u);
            *v16 = v15;
            v15[1] = v16;
            WfpPoolFree(&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v11 != 0;
  }
  else
  {
    if ( gWfpPerProContext )
    {
      v8 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v8 == 4 )
        *v8 = 0;
    }
    NdisReleaseRWLock(appSidTableLock, &LockState);
    return 0;
  }
}
