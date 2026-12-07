/*
 * XREFs of ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 * Callers:
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     AddDmaBufferToPool
 *     VidMmMakeResident
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitProjectedMemoryUsage@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEBAEPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RecordVaPagingHistoryMakeResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@E_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     VidMmiShouldChargeAllocationAgainstBudget
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_GLOBAL::MakeResident(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_MULTI_ALLOC **a3,
        __int64 a4,
        char a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  __int64 v9; // rsi
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r9d
  _QWORD *v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 ***v23; // r10
  __int64 v24; // r14
  __int64 v25; // rbx
  VIDMM_ALLOC *v26; // r9
  __int64 v27; // r10
  __int64 ***v28; // r11
  __int64 **v29; // r9
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned int v32; // eax
  struct VIDMM_MULTI_ALLOC **v33; // rcx
  struct VIDMM_MULTI_ALLOC *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  VIDMM_ALLOC **v37; // r10
  struct VIDMM_MULTI_ALLOC **v38; // rbx
  __int64 *v39; // r14
  __int64 v40; // r13
  __int64 v41; // r9
  __int64 v42; // r10
  _QWORD *v43; // rax
  __int64 v44; // rdx
  _QWORD *v45; // rcx
  _QWORD *v46; // rdx
  __int64 v47; // r11
  __int64 v48; // rcx
  struct VIDMM_MULTI_ALLOC **v49; // r14
  unsigned int v50; // esi
  int *v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned __int64 *v55; // rcx
  struct VIDMM_GLOBAL_ALLOC **v56; // rax
  unsigned __int64 *v57; // [rsp+28h] [rbp-A1h]
  _BYTE v58[8]; // [rsp+58h] [rbp-71h] BYREF
  PULONG_PTR PushLock; // [rsp+60h] [rbp-69h]
  int v60; // [rsp+68h] [rbp-61h]
  _QWORD v61[18]; // [rsp+78h] [rbp-51h] BYREF

  *a6 = 0LL;
  *a7 = 0LL;
  v9 = *((_QWORD *)a2 + 12);
  v10 = *(_QWORD *)(v9 + 16);
  v11 = v10 == -144;
  v12 = v10 + 144;
  PushLock = (PULONG_PTR)v12;
  if ( !v11 && *(struct _KTHREAD **)(v12 + 8) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      v13,
      262146LL,
      v14,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx(PushLock, 0) )
  {
    DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)PushLock, v15, v16);
    ExAcquirePushLockExclusiveEx(PushLock, 0);
  }
  v17 = 0;
  PushLock[1] = (unsigned __int64)KeGetCurrentThread();
  v18 = *(_QWORD **)(v9 + 16);
  v60 = 2;
  if ( *(_DWORD *)(*v18 + 6952LL) )
  {
    do
    {
      v19 = v18[1];
      v20 = (unsigned __int16)v17++;
      v21 = 304 * v20;
      *(_QWORD *)(v21 + v19 + 112) = *(_QWORD *)(304 * v20 + v19 + 80);
      *(_QWORD *)(v21 + v19 + 120) = *(_QWORD *)(304 * v20 + v19 + 88);
      *(_QWORD *)(v21 + v19 + 128) = *(_QWORD *)(304 * v20 + v19 + 96);
      *(_QWORD *)(v21 + v19 + 136) = *(_QWORD *)(304 * v20 + v19 + 104);
    }
    while ( v17 < *(_DWORD *)(*v18 + 6952LL) );
  }
  v22 = a4;
  v23 = (__int64 ***)a3;
  v24 = a4;
  if ( a3 != &a3[a4] )
  {
    do
    {
      v25 = *(_QWORD *)***v23;
      if ( VidMmiShouldChargeAllocationAgainstBudget(*v23)
        && !VIDMM_ALLOC::HasAnyResidencyReferences(v26)
        && !*((_BYTE *)v29 + 27) )
      {
        v31 = **v29;
        if ( (*((_BYTE *)v29 + 36) & 1) != 0 && (*(_DWORD *)(v31 + 24) & 0x1E000) == 0x4000 )
        {
          v32 = 0;
        }
        else
        {
          v32 = (*(_DWORD *)(v31 + 24) >> 13) & 0xF;
        }
        v30 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 8LL) + 304LL * ((*(_DWORD *)(v25 + 60) >> 2) & 0x3F);
        *(_QWORD *)(v30 + 8LL * v32 + 112) += *(_QWORD *)(v25 + 16);
        *((_BYTE *)v29 + 27) = 1;
      }
      v23 = (__int64 ***)(v27 + 8);
    }
    while ( v23 != v28 );
    v22 = a4;
    v24 = a4;
  }
  VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(*(VIDMM_PROCESS_ADAPTER_INFO **)(v9 + 16), a7, a5 & 1, 0);
  v33 = a3;
  if ( a3 != &a3[v22] )
  {
    do
    {
      v34 = *v33++;
      *((_BYTE *)v34 + 27) = 0;
    }
    while ( v33 != &a3[v22] );
    v22 = a4;
    v24 = a4;
  }
  if ( !*a7 )
  {
    VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v9 + 16));
    v37 = a3;
    if ( a3 != &a3[v22] )
    {
      v38 = &a3[v24];
      do
      {
        v39 = **(__int64 ***)*v37;
        v40 = *v39;
        if ( !VIDMM_ALLOC::HasAnyResidencyReferences(*v37) )
        {
          v43 = (_QWORD *)(v41 + 632);
          v44 = *(_QWORD *)(v41 + 632);
          if ( *(_QWORD *)(v44 + 8) != v41 + 632
            || (v45 = *(_QWORD **)(v41 + 640), (_QWORD *)*v45 != v43)
            || (*v45 = v44, *(_QWORD *)(v44 + 8) = v45, v46 = *(_QWORD **)(v9 + 160), *v46 != v9 + 152) )
          {
            __fastfail(3u);
          }
          *v43 = v9 + 152;
          *(_QWORD *)(v41 + 640) = v46;
          *v46 = v43;
          *(_QWORD *)(v9 + 160) = v43;
          if ( VidMmiShouldChargeAllocationAgainstBudget((__int64 **)v41) )
          {
            v48 = (*((_DWORD *)v39 + 6) >> 9) & 0xF;
            *(_QWORD *)(v47 + 8 * v48 + 144) += *(_QWORD *)(v40 + 16);
          }
        }
        v37 = (VIDMM_ALLOC **)(v42 + 8);
        ++*(_DWORD *)(v41 + 688);
      }
      while ( v37 != v38 );
    }
    VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*(VIDMM_PROCESS_ADAPTER_INFO **)(v9 + 16), v35, v36);
    VIDMM_PROCESS_ADAPTER_INFO::CommitProjectedMemoryUsage(*(VIDMM_PROCESS_ADAPTER_INFO **)(v9 + 16));
    if ( v60 == 1 )
    {
      v60 = 0;
      _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
      ExReleasePushLockSharedEx(PushLock, 0);
    }
    else
    {
      if ( v60 != 2 )
      {
        goto LABEL_34;
      }
      v55 = PushLock;
      v60 = 0;
      PushLock[1] = 0LL;
      ExReleasePushLockExclusiveEx(v55, 0);
    }
    KeLeaveCriticalRegion();
LABEL_34:
    v49 = &a3[a4];
    v50 = 0;
    while ( a3 != v49 )
    {
      v51 = (int *)*a3;
      if ( *((int *)*a3 + 175) > 0
        || (v51[7] & 3) != 2
        || *((_DWORD *)this + 2) == 206 && *((int **)this + 871) == v51
        || VIDMM_GLOBAL::IsPagingOperationPending(this, **(struct VIDMM_GLOBAL_ALLOC ***)v51, 1u) )
      {
        if ( (*((_DWORD *)a2 + 28) & 1) != 0 )
        {
          memset(v61, 0, 0x58uLL);
          v56 = *(struct VIDMM_GLOBAL_ALLOC ***)v51;
          LODWORD(v61[0]) = 206;
          v61[2] = v51;
          v61[5] = *v56;
          v50 = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v61, 1);
        }
        else
        {
          memset(v61, 0, 0x58uLL);
          LODWORD(v61[0]) = 206;
          v61[2] = v51;
          v61[4] = 0LL;
          v50 = VIDMM_GLOBAL::QueueDeferredCommand(
                  (struct VIDMM_WORKER_THREAD **)this,
                  a2,
                  (struct _VIDMM_DEFERRED_COMMAND *)v61,
                  dword_14008C53C == 0,
                  a6);
          if ( (v51[7] & 0x20) != 0 && v50 == 259 )
          {
            *((_QWORD *)v51 + 97) = a2;
            *((_QWORD *)v51 + 100) = *a6;
          }
        }
      }
      if ( (byte_14008C2C1 & 0x20) != 0 )
      {
        LODWORD(v57) = v51[172];
        McTemplateK0pq_EtwWriteTransfer(v52, &EventVidMmMakeResident, v53, v51, v57);
      }
      ++a3;
      VIDMM_GLOBAL::RecordVaPagingHistoryMakeResident(this, a2, (struct VIDMM_ALLOC *)v51, v50 == 259, *a6);
    }
    return v50;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v58);
  if ( (a5 & 2) != 0 )
  {
    VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(v9 + 32), 12, 0LL);
  }
  return 3221225495LL;
}
