/*
 * XREFs of ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 * Callers:
 *     ?FreeGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 *     ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 *     ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXUVIDMM_PURGE_FLAGS@@PEBVVIDMM_PROCESS@@@Z
 *     ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(char a1)
{
  struct _LIST_ENTRY *i; // rdi
  struct _LIST_ENTRY *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  _LIST_ENTRY *Blink; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _LIST_ENTRY *v11; // [rsp+58h] [rbp-29h] BYREF
  char v12; // [rsp+60h] [rbp-21h]
  _BYTE v13[24]; // [rsp+70h] [rbp-11h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+7h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v13,
    (struct _KTHREAD **)VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListLock);
  for ( i = VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead.Flink;
        i != &VIDMM_RECYCLE_HEAP_MGR::_GlobalHeapManagerListHead;
        i = i->Flink )
  {
    v3 = i - 100;
    v12 = 0;
    v11 = i - 17;
    if ( i == (struct _LIST_ENTRY *)272 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(v4, 262146LL, v5, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v11);
    if ( v3[96].Blink != (_LIST_ENTRY *)&v3[96].Blink || v3[97].Blink != (_LIST_ENTRY *)&v3[97].Blink )
    {
      Blink = v3->Blink;
      memset(&ApcState, 0, sizeof(ApcState));
      KeStackAttachProcess((PRKPROCESS)Blink[1].Flink, &ApcState);
      VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceList((VIDMM_RECYCLE_HEAP_MGR *)&i[-100], 0, a1);
      KeUnstackDetachProcess(&ApcState);
    }
    if ( v12 )
    {
      v7 = (__int64)v11;
      v12 = 0;
      if ( (struct _KTHREAD *)v11[1].Blink != KeGetCurrentThread() )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v11, 0LL, 0LL);
        WdLogGlobalForLineNumber = 553;
      }
      if ( *(int *)(v7 + 32) <= 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 556;
        DxgkLogInternalTriageEvent(v8, 262146LL, v9, (__int64)L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)(v7 + 32))-- == 1 )
      {
        *(_QWORD *)(v7 + 24) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 8), 0);
      }
      KeLeaveCriticalRegion();
    }
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
}
