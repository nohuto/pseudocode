/*
 * XREFs of WfpLookupSidTableAndUpdateCount @ 0x1400ADB3C
 * Callers:
 *     WfpAppTriggerCheckProcessCreate @ 0x1400ACF34 (WfpAppTriggerCheckProcessCreate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140133D4C (WfpIncrementTriggerCountAndQ.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140154AEC (WfpDecrementTriggerCountAndQ.c)
 *     WfpLookupTriggerTimeEntry @ 0x140156B00 (WfpLookupTriggerTimeEntry.c)
 *     WfpIsSidTriggerExempt @ 0x140179C54 (WfpIsSidTriggerExempt.c)
 *     WfpLookupAppSidEntry @ 0x140179CBC (WfpLookupAppSidEntry.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

bool __fastcall WfpLookupSidTableAndUpdateCount(PSID Sid1, char a2, _QWORD *a3, __int64 a4)
{
  _DWORD *v8; // rcx
  void **v10; // rax
  void **v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  void ***v16; // rbx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-50h] BYREF
  __int64 v18; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v19[8]; // [rsp+30h] [rbp-40h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v19, 0, sizeof(v19));
  WfpAcquireFastReadLock(&appSidTableLock, &LockState);
  if ( numAppSidTableEntries )
  {
    v12 = WfpLookupAppSidEntry(Sid1);
    v13 = v12;
    if ( v12 )
    {
      if ( a2 )
      {
        if ( (unsigned __int8)WfpIsSidTriggerExempt(a4) )
        {
          v13 = 0LL;
        }
        else
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v19[0]) = 3;
          v19[2] = *(_QWORD *)(v13 + 40);
          WfpIncrementTriggerCountAndQ(v14, v19, 0LL);
          v15 = *(_QWORD *)(v13 + 24);
          *a3 = *(_QWORD *)(v15 + 16);
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 24));
        }
      }
      else
      {
        v18 = WfpLookupTriggerTimeEntry(a3, v12 + 24);
        v16 = (void ***)v18;
        if ( v18 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v13 + 48));
          LODWORD(v19[0]) = 4;
          v19[2] = *(_QWORD *)(v13 + 40);
          WfpDecrementTriggerCountAndQ(v19[2], v19, 0LL);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 6, 0xFFFFFFFF) == 1
            && v16 != *(void ****)(v13 + 24) )
          {
            v10 = *v16;
            if ( (*v16)[1] != v16 || (v11 = v16[1], *v11 != v16) )
              __fastfail(3u);
            *v11 = v10;
            v10[1] = v11;
            WfpPoolFree((void **)&v18);
          }
        }
      }
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &LockState);
    return v13 != 0;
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
