/*
 * XREFs of ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?DeferredDestructionWork@ADAPTER_RENDER@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??1DXGALLOCATION@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiCloseAllocation@ADAPTER_RENDER@@QEAAJPEAXPEBU_DXGKARG_CLOSEALLOCATION@@@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DestroyDeferredAllocations(DXGDEVICE *this, struct DXGTERMINATIONTRACKER *a2, __int64 a3)
{
  __int64 v3; // rax
  DXGDEVICE *v4; // rsi
  struct DXGTERMINATIONTRACKER *v5; // rdi
  HANDLE *v6; // r15
  __int64 v7; // rax
  struct DXGALLOCATION *i; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  void *v11; // rdx
  ADAPTER_RENDER *v12; // rcx
  __int64 v13; // rcx
  void *v14; // rdx
  char v15; // r12
  __int64 v16; // rax
  __int64 v17; // rax
  bool v18; // zf
  unsigned int v19; // ebx
  __int64 j; // rcx
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // r13
  struct DXGADAPTERALLOCATION *v24; // rdx
  void *v25; // rcx
  void *v26; // r14
  unsigned __int64 *v28; // rcx
  unsigned __int64 *v29; // rcx
  void *v30; // [rsp+60h] [rbp-A8h]
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-98h]
  int v33; // [rsp+78h] [rbp-90h]
  struct _DXGKARG_CLOSEALLOCATION v34; // [rsp+80h] [rbp-88h] BYREF
  struct _DXGKARG_DESTROYALLOCATION v35; // [rsp+90h] [rbp-78h] BYREF
  _OWORD v36[8]; // [rsp+B8h] [rbp-50h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = this;
  v5 = a2;
  memset(v36, 0, sizeof(v36));
  if ( !v3 || (v6 = *(HANDLE **)(v3 + 64)) == 0LL )
  {
    v6 = (HANDLE *)v36;
  }
  v34 = 0LL;
  if ( v3 )
  {
    v7 = WdLogNewEntry5_WdTrace(this, a2, a3);
    *(_QWORD *)(v7 + 24) = *(_QWORD *)v5;
    a2 = *(struct DXGTERMINATIONTRACKER **)(*(_QWORD *)v5 + 8LL);
    this = (DXGDEVICE *)*((_QWORD *)a2 + 5);
    *(_QWORD *)(v7 + 32) = this;
    WdLogGlobalForLineNumber = 1861;
  }
  for ( i = (struct DXGALLOCATION *)*((_QWORD *)v5 + 1); i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
  {
    v9 = WdLogNewEntry5_WdTrace(this, a2, a3);
    *(_QWORD *)(v9 + 24) = i;
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(*((_QWORD *)i + 1) + 40LL);
    v10 = *((_QWORD *)i + 3);
    WdLogGlobalForLineNumber = 1876;
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 760LL)
                                                                          + 8LL)
                                                              + 144LL))(
        *(_QWORD *)(*((_QWORD *)v4 + 2) + 768LL),
        v10,
        0LL,
        *((unsigned int *)v5 + 12));
      *((_QWORD *)i + 3) = 0LL;
    }
    else
    {
      DXGDEVICE::TraceCloseParavirtualizedAllocation((DXGPROCESS **)v4, i);
    }
    this = (DXGDEVICE *)*((_QWORD *)i + 4);
    if ( this )
    {
      v6[v34.NumAllocations++] = this;
      *((_QWORD *)i + 4) = 0LL;
    }
  }
  if ( v34.NumAllocations )
  {
    v11 = (void *)*((_QWORD *)v4 + 77);
    v12 = (ADAPTER_RENDER *)*((_QWORD *)v4 + 2);
    v34.pOpenHandleList = v6;
    ADAPTER_RENDER::DdiCloseAllocation(v12, v11, &v34);
  }
  v13 = *(_QWORD *)v5;
  v14 = 0LL;
  v30 = 0LL;
  v15 = 1;
  if ( *(_QWORD *)v5 )
  {
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
    {
      v16 = *(_QWORD *)(v13 + 56);
      if ( v16 )
      {
        v17 = *(_QWORD *)(v16 + 152);
        if ( v17 )
        {
          if ( *(DXGDEVICE **)(v17 + 80) == v4 )
          {
            v18 = (*(_DWORD *)(v17 + 72))-- == 1;
            if ( v18 )
            {
              DXGAUTOMUTEX::DXGAUTOMUTEX(
                (DXGAUTOMUTEX *)&v31,
                (struct DXGFASTMUTEX *const)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 56LL) + 152LL) + 8LL),
                0);
              DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v31);
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 56LL) + 152LL) + 80LL) = 0LL;
              DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v31);
            }
          }
        }
        v19 = 0;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v31, (struct DXGFASTMUTEX *const)(*(_QWORD *)v5 + 80LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v31);
        for ( j = *(_QWORD *)(*(_QWORD *)v5 + 24LL); j; ++v19 )
        {
          j = *(_QWORD *)(j + 64);
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v31);
        v21 = *(volatile signed __int32 **)(*(_QWORD *)v5 + 56LL);
        if ( _InterlockedExchangeAdd(v21 + 17, 0xFFFFFFFF) == 1 )
        {
          DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v21, v6, v19);
        }
        v14 = 0LL;
        *(_QWORD *)(*(_QWORD *)v5 + 56LL) = 0LL;
      }
      v15 = 0;
    }
    else
    {
      v14 = *(void **)(v13 + 56);
      v30 = v14;
    }
  }
  v22 = *((_QWORD *)v5 + 1);
  memset(&v35, 0, sizeof(v35));
  if ( v22 )
  {
    while ( 1 )
    {
      v23 = *(_QWORD *)(v22 + 64);
      if ( (*(_DWORD *)(v22 + 72) & 0x800) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2002;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_Pinned == FALSE",
          2002LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (*(_DWORD *)(v22 + 72) & 0x7FE) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2003;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pCurrentAlloc->m_DirectFlipIndex == 0",
          2003LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v24 = *(struct DXGADAPTERALLOCATION **)(v22 + 48);
      if ( v24 )
      {
        if ( !v15 )
        {
          goto LABEL_39;
        }
        DXGDEVICE::DestroyAdapterAllocation((DXGPROCESS **)v4, v24);
        v25 = *(void **)(*(_QWORD *)(v22 + 48) + 16LL);
        if ( v25 )
        {
          v6[v35.NumAllocations++] = v25;
          *(_QWORD *)(*(_QWORD *)(v22 + 48) + 16LL) = 0LL;
        }
      }
      else if ( !v15 )
      {
LABEL_39:
        if ( !*(_QWORD *)v5 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2025;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTracker->m_pResource", 2025LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)v5 + 4LL) & 1) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2026;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pTracker->m_pResource->m_SharedResource",
            2026LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      if ( !*(_QWORD *)v5 || (*(_DWORD *)(*(_QWORD *)v5 + 4LL) & 1) == 0 )
      {
        v26 = *(void **)(v22 + 48);
        if ( v26 )
        {
          DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(*(void ***)(v22 + 48));
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
        }
      }
      DXGALLOCATION::~DXGALLOCATION((DXGALLOCATION *)v22, (__int64)v24);
      ExFreePoolWithTag((PVOID)v22, 0);
      v22 = v23;
      if ( !v23 )
      {
        v14 = v30;
        break;
      }
    }
  }
  if ( v15 )
  {
    v18 = *(_QWORD *)v5 == 0LL;
    v35.hResource = v14;
    v35.Flags.Value = !v18;
    if ( v35.NumAllocations )
    {
      v35.pAllocationList = v6;
LABEL_54:
      ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)v4 + 2), &v35, 0LL);
      goto LABEL_55;
    }
    v35.pAllocationList = 0LL;
    if ( v14 )
    {
      goto LABEL_54;
    }
  }
LABEL_55:
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)&v31, (struct _KTHREAD **)v4 + 22);
  if ( --*((_DWORD *)v4 + 480) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1289;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_OutstandingDeferredDestroys >= 0",
      1289LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_DWORD *)v4 + 480) )
  {
    KeSetEvent(*((PRKEVENT *)v4 + 241), 0, 0);
  }
  if ( v33 == 1 )
  {
    v28 = PushLock;
    v33 = 0;
    _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
    ExReleasePushLockSharedEx(v28, 0);
  }
  else
  {
    if ( v33 != 2 )
    {
      return;
    }
    v29 = PushLock;
    v33 = 0;
    PushLock[1] = 0LL;
    ExReleasePushLockExclusiveEx(v29, 0);
  }
  KeLeaveCriticalRegion();
}
