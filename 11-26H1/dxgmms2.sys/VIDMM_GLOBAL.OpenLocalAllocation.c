/*
 * XREFs of ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@_N@Z
 * Callers:
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?IterateAllPhysicalMemoryRangesEx@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3I@Z
 *     ?TransferAllocationDecommit@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::OpenLocalAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        struct VIDMM_PROCESS *a3,
        char a4)
{
  __int64 v4; // r13
  struct VIDMM_PROCESS *v6; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // rdx
  struct VIDMM_GLOBAL_ALLOC *v14; // rdx
  VIDMM_GLOBAL *v15; // rcx
  __int64 v16; // rax
  char *v17; // rax
  char *v18; // r14
  char v19; // cl
  char v20; // cl
  char *v21; // r15
  _QWORD *v22; // rax
  char *v23; // rdi
  __int64 v24; // rcx
  char **v25; // rax
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-78h] BYREF

  v4 = *(_QWORD *)a2;
  v6 = a3;
  if ( !a3 )
  {
    v6 = (struct VIDMM_PROCESS *)*((_QWORD *)this + 5064);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a2;
    WdLogGlobalForLineNumber = 13598;
  }
  if ( !v6 )
  {
    WdLogSingleEntry0(1LL);
    v11 = 13609LL;
    v12 = L"Trying to open allocation on non graphics process.";
LABEL_7:
    v13 = 0x40000LL;
LABEL_53:
    WdLogGlobalForLineNumber = v11;
    DxgkLogInternalTriageEvent(v9, v13, v10, (__int64)v12, v11, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v14 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 14);
  if ( v14 != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) && (**((_DWORD **)a2 + 49) & 0x20000000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    v11 = 13619LL;
    v12 = L"Trying to open a non-shareable allocation more than once.\n";
    goto LABEL_7;
  }
  v15 = (VIDMM_GLOBAL *)(**((_DWORD **)a2 + 49) & 0x20000010);
  if ( (_DWORD)v15 == 536870928 )
  {
    v16 = *((_QWORD *)a2 + 6);
    if ( v16 )
    {
      if ( *(struct VIDMM_PROCESS **)(v16 + 8) != v6 )
      {
        if ( v6 != *((struct VIDMM_PROCESS **)this + 5064) )
        {
          WdLogSingleEntry0(1LL);
          v11 = 13638LL;
          v12 = L"Trying to open Alloc backed by ExistingSysMem from non-owner's process.";
          goto LABEL_7;
        }
        return 0LL;
      }
    }
  }
  if ( (*((_DWORD *)v6 + 38) & 0x20) != 0 )
  {
LABEL_17:
    v17 = (char *)operator new(0x50uLL, 0x32306956u, POOL_FLAG_PAGED);
    v18 = v17;
    if ( !v17 )
    {
      _InterlockedIncrement(&dword_14008C760);
      WdLogSingleEntry0(6LL);
      v11 = 13721LL;
      v12 = L"Couldn't allocate memory for local alloc object.";
      v13 = 262145LL;
      goto LABEL_53;
    }
    v19 = v17[24];
    *(_QWORD *)v17 = a2;
    *((_QWORD *)v17 + 1) = v6;
    v20 = (8 * a4) | v19 & 0xF7;
    v21 = v17 + 48;
    v17[24] = v20;
    v22 = v17 + 32;
    v22[1] = v22;
    *v22 = v22;
    ++*((_DWORD *)a2 + 32);
    v15 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 15);
    if ( *(struct VIDMM_GLOBAL_ALLOC **)v15 != (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) )
    {
      goto LABEL_51;
    }
    *(_QWORD *)v21 = (char *)a2 + 112;
    v23 = v18;
    *((_QWORD *)v18 + 7) = v15;
    *(_QWORD *)v15 = v21;
    *((_QWORD *)a2 + 15) = v21;
    if ( (*((_DWORD *)a2 + 8) & 0x20) != 0
      && (int)VIDMM_GLOBAL::CommitLocalBackingStore(this, (struct VIDMM_LOCAL_ALLOC *)v18) < 0 )
    {
      VIDMM_GLOBAL::UncommitLocalBackingStore(this, (struct VIDMM_LOCAL_ALLOC *)v18, 1);
      --*((_DWORD *)a2 + 32);
      v24 = *(_QWORD *)v21;
      if ( *(char **)(*(_QWORD *)v21 + 8LL) == v21 )
      {
        v25 = (char **)*((_QWORD *)v18 + 7);
        if ( *v25 == v21 )
        {
          *v25 = (char *)v24;
          *(_QWORD *)(v24 + 8) = v25;
          operator delete(v18);
          return 0LL;
        }
      }
LABEL_51:
      __fastfail(3u);
    }
  }
  else
  {
    while ( 1 )
    {
      if ( v14 == (struct VIDMM_GLOBAL_ALLOC *)((char *)a2 + 112) )
      {
        goto LABEL_17;
      }
      v23 = (char *)v14 - 48;
      if ( *((struct VIDMM_PROCESS **)v14 - 5) == v6 )
      {
        break;
      }
      v14 = *(struct VIDMM_GLOBAL_ALLOC **)v14;
    }
    v26 = v23[24];
    if ( (v26 & 1) != 0 )
    {
      v23[24] = v26 & 0xFE;
      WdLogSingleEntry1(4LL, (__int64)v14 - 48);
      v27 = *((_QWORD *)a2 + 6);
      WdLogGlobalForLineNumber = 13673;
      if ( !v27 || (*(_BYTE *)(v27 + 24) & 1) != 0 )
      {
        *((_QWORD *)a2 + 6) = v23;
        if ( (*(_DWORD *)(v4 + 64) & 1) != 0 )
        {
          VidMmRecordAlloc(
            *(__int64 **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v4 + 60) >> 2) & 0x3F)),
            v4,
            *((_QWORD *)v23 + 1),
            0);
        }
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v23;
      WdLogGlobalForLineNumber = 13698;
    }
  }
  ++*((_DWORD *)v23 + 7);
  if ( (**((_DWORD **)a2 + 49) & 0x20000000) != 0 )
  {
    v28 = *((_QWORD *)a2 + 6);
    if ( v28 && (*((_DWORD *)a2 + 8) & 4) == 0 )
    {
      goto LABEL_48;
    }
    if ( (*((_BYTE *)a2 + 32) & 0x60) == 0x60 )
    {
      VIDMM_GLOBAL::TransferAllocationDecommit(
        v15,
        a2,
        (struct VIDMM_LOCAL_ALLOC *)v28,
        (struct VIDMM_LOCAL_ALLOC *)v23);
      v28 = *((_QWORD *)a2 + 6);
    }
    if ( (*((_DWORD *)a2 + 8) & 4) != 0 && (*(_DWORD *)(v4 + 64) & 1) != 0 )
    {
      VidMmRecordAlloc(
        *(__int64 **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v4 + 60) >> 2) & 0x3F)),
        v4,
        *(_QWORD *)(v28 + 8),
        1);
      VidMmRecordAlloc(
        *(__int64 **)(*((_QWORD *)this + 5041) + 8LL * ((*(_DWORD *)(v4 + 60) >> 2) & 0x3F)),
        v4,
        *((_QWORD *)v23 + 1),
        0);
    }
    *((_QWORD *)v23 + 1) = v6;
    if ( *((_QWORD *)a2 + 6) )
    {
      *(_QWORD *)v23 = a2;
      v29 = *((_QWORD *)a2 + 6);
      if ( (*(_BYTE *)(v29 + 24) & 1) == 0 )
      {
        memset(&ApcState, 0, sizeof(ApcState));
        KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v29 + 8) + 16LL), &ApcState);
        VIDMM_GLOBAL::CloseOneAllocation(
          this,
          (struct VIDMM_ALLOC *)(*(_QWORD *)(*((_QWORD *)a2 + 6) + 32LL) - 40LL),
          0LL,
          0,
          0,
          0LL);
        KeUnstackDetachProcess(&ApcState);
      }
    }
    *((_DWORD *)a2 + 8) &= ~4u;
  }
  *((_QWORD *)a2 + 6) = v23;
LABEL_48:
  if ( *((_DWORD *)a2 + 18) )
  {
    v30 = (unsigned __int8)*(_DWORD *)(v4 + 60) >> 2;
    VIDMM_PHYSICAL_ADAPTER::IterateAllPhysicalMemoryRangesEx(
      *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5041) + 8 * v30),
      (struct VIDMM_PHYSICAL_ALLOC *)v4,
      AddResidencyPerfCountersCB,
      (void *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 4) + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                         + 8LL)
             + 304 * v30
             + 8),
      0);
  }
  return (struct VIDMM_LOCAL_ALLOC *)v23;
}
