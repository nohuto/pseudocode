/*
 * XREFs of ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 * Callers:
 *     ?VidMmEvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     VidMmEvict
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?GetNumBytesToTrim@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXPEA_K_N1@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmAppendReadyPacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@PEA_K@Z
 *     ?VidMmGetNewPagingQueuePacket@@YAPEAUVIDMM_PAGING_QUEUE_PACKET@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     ValidateAllocationReferences
 *     VidMmiShouldChargeAllocationAgainstBudget
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::Evict(
        struct VIDMM_WORKER_THREAD **this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_MULTI_ALLOC **a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  __int64 v6; // r12
  struct VIDMM_DEVICE *v8; // rdi
  DXGPUSHLOCK *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8
  struct VIDMM_MULTI_ALLOC **v12; // r13
  __int64 *v13; // r15
  __int64 v14; // rbx
  struct VIDMM_DEVICE ***v15; // rbx
  __int64 v16; // rcx
  __int64 **v17; // rcx
  struct VIDMM_DEVICE *v18; // r8
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  struct VIDMM_MULTI_ALLOC **v26; // r12
  unsigned int v27; // ebx
  unsigned int v28; // ecx
  __int64 **v29; // rax
  __int64 *v30; // r14
  __int64 v31; // r15
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  struct VIDMM_WORKER_THREAD *v36; // r12
  struct VIDMM_PAGING_QUEUE_PACKET *v37; // r15
  struct VIDMM_PAGING_QUEUE_PACKET *NewPagingQueuePacket; // rbx
  __int64 v39; // rax
  struct _VIDSCH_SYNC_OBJECT *i; // r15
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  struct VIDMM_WORKER_THREAD *v45; // rcx
  struct VIDMM_DEVICE *v46; // rax
  struct VIDMM_DEVICE *v47; // rdx
  struct VIDMM_DEVICE **v48; // rcx
  struct VIDMM_DEVICE **v49; // rdx
  __int64 *v50; // rax
  __int64 v51; // r8
  unsigned __int64 v52; // rdx
  __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 *v55; // [rsp+20h] [rbp-A9h]
  struct _VIDSCH_SYNC_OBJECT *v56; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v57; // [rsp+58h] [rbp-71h] BYREF
  struct VIDMM_MULTI_ALLOC **v58; // [rsp+60h] [rbp-69h]
  struct _VIDSCH_SYNC_OBJECT *v59[21]; // [rsp+68h] [rbp-61h] BYREF
  int v61; // [rsp+128h] [rbp+5Fh] BYREF
  unsigned int v62; // [rsp+130h] [rbp+67h]

  v6 = a4;
  v8 = a2;
  v9 = (DXGPUSHLOCK *)(*((_QWORD *)a2 + 2) + 144LL);
  if ( *((_QWORD *)a2 + 2) != -144LL && *(struct _KTHREAD **)(*((_QWORD *)a2 + 2) + 152LL) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    DxgkLogInternalTriageEvent(
      v10,
      262146LL,
      v11,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1510LL,
      0LL,
      0LL,
      0LL);
  }
  DXGPUSHLOCK::AcquireExclusive(v9);
  VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)v8 + 2));
  v12 = &a3[v6];
  v13 = (__int64 *)a3;
  v14 = v6;
  if ( a3 == v12 )
  {
    goto LABEL_13;
  }
  while ( 1 )
  {
    v15 = (struct VIDMM_DEVICE ***)*v13;
    if ( *(_DWORD *)(*v13 + 688) == ((*(_DWORD *)(**(_QWORD **)*v13 + 24LL) >> 26) & 1) )
    {
      WdLogSingleEntry2(1LL, *v13, (*((_DWORD *)**v15 + 6) >> 26) & 1);
      v50 = (__int64 *)*v15;
      WdLogGlobalForLineNumber = 2097;
      DxgkLogInternalTriageEvent(
        *v50,
        0x40000LL,
        v51,
        (__int64)L"VIDMM_ALLOC 0x%p with no residency references being evicted. pGlobalAlloc->AlwaysResident=%d",
        (__int64)v15,
        (*(_DWORD *)(*v50 + 24) >> 26) & 1,
        0LL,
        0LL);
      goto LABEL_49;
    }
    v16 = *v13;
    --*((_DWORD *)v15 + 172);
    ValidateAllocationReferences(v16);
    if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v15) )
    {
      break;
    }
LABEL_49:
    if ( ++v13 == (__int64 *)v12 )
    {
      goto LABEL_12;
    }
  }
  if ( !VidMmiShouldChargeAllocationAgainstBudget(v17) )
  {
LABEL_44:
    v46 = (struct VIDMM_DEVICE *)(v15 + 79);
    v47 = (struct VIDMM_DEVICE *)v15[79];
    if ( *((struct VIDMM_DEVICE ****)v47 + 1) != v15 + 79
      || (v48 = v15[80], *v48 != v46)
      || (*v48 = v47,
          *((_QWORD *)v47 + 1) = v48,
          v49 = (struct VIDMM_DEVICE **)*((_QWORD *)v8 + 22),
          *v49 != (struct VIDMM_DEVICE *)((char *)v8 + 168)) )
    {
LABEL_47:
      __fastfail(3u);
    }
    *(_QWORD *)v46 = (char *)v8 + 168;
    v15[80] = v49;
    *v49 = v46;
    *((_QWORD *)v8 + 22) = v46;
    goto LABEL_49;
  }
  v18 = **v15;
  v19 = *(_QWORD *)v18;
  v20 = 304LL * ((*(_DWORD *)(*(_QWORD *)v18 + 60LL) >> 2) & 0x3F) + *(_QWORD *)(*((_QWORD *)v8 + 2) + 8LL) + 8LL;
  if ( (*((_BYTE *)v15 + 36) & 1) != 0 && (*((_DWORD *)v18 + 6) & 0x1E000) == 0x4000 )
  {
    v21 = 0LL;
  }
  else
  {
    v21 = (*((_DWORD *)v18 + 6) >> 13) & 0xF;
  }
  v22 = *(_QWORD *)(v19 + 16);
  v23 = *(_QWORD *)(v20 + 8 * v21 + 72);
  if ( v22 <= v23 )
  {
    *(_QWORD *)(v20 + 8 * v21 + 72) = v23 - v22;
    v52 = *(_QWORD *)(v19 + 16);
    v53 = (*((_DWORD *)v18 + 6) >> 9) & 0xF;
    v54 = *(_QWORD *)(v20 + 8 * v53 + 136);
    if ( v52 > v54 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 68LL, v20, v54, v52);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_53;
    }
    *(_QWORD *)(v20 + 8 * v53 + 136) = v54 - v52;
    goto LABEL_44;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 68LL, v20, v23, v22);
  WdLogGlobalForLineNumber = 217;
LABEL_12:
  v14 = v6;
LABEL_13:
  VIDMM_PROCESS_ADAPTER_INFO::GetNumBytesToTrim(*((VIDMM_PROCESS_ADAPTER_INFO **)v8 + 2), a6, 0, 1u);
  VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(*((VIDMM_PROCESS_ADAPTER_INFO **)v8 + 2), v24, v25);
  *((_QWORD *)v9 + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v9, 0);
  KeLeaveCriticalRegion();
  v26 = &a3[v14];
  v58 = v26;
  if ( a3 != v26 )
  {
    v27 = a5;
    v28 = a5 & 2;
    v62 = v28;
    while ( 1 )
    {
      v8 = *a3;
      v29 = *(__int64 ***)*a3;
      v30 = *v29;
      v31 = **v29;
      if ( v28 )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v30 + 17));
        *((_BYTE *)v30 + 47) = 1;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 17));
        v27 = a5;
      }
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences(v8) && !*((_DWORD *)v8 + 173) )
      {
        break;
      }
LABEL_35:
      if ( (byte_14008C2C1 & 0x20) != 0 )
      {
        LODWORD(v55) = *((_DWORD *)v8 + 172);
        McTemplateK0pq_EtwWriteTransfer(v32, &EventVidMmEvict, v33, v8, v55);
      }
      if ( ++a3 == v26 )
      {
        return;
      }
      v28 = v62;
      v27 = a5;
    }
    _InterlockedIncrement((volatile signed __int32 *)v8 + 175);
    memset(&v59[1], 0, 0x58uLL);
    LODWORD(v59[1]) = 207;
    v59[3] = v8;
    LODWORD(v59[5]) = v27;
    LOBYTE(v9) = dword_14008C614 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 1) + 8LL) + 152LL) & 1) != 0;
    v34 = *((_QWORD *)v8 + 1);
    v35 = (*(_DWORD *)(v31 + 60) >> 2) & 0x3F;
    v61 = 0;
    v12 = *(struct VIDMM_MULTI_ALLOC ***)(32 * v35 + *(_QWORD *)(v34 + 80));
    v56 = v12[11];
    v36 = *this;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v36 + 23, 0);
    v37 = (struct VIDMM_PAGING_QUEUE_PACKET *)(v12 + 2);
    *((_QWORD *)v36 + 24) = KeGetCurrentThread();
    v57 = (unsigned __int64)v12[9];
    v12[9] = (struct VIDMM_MULTI_ALLOC *)(v57 + 1);
    NewPagingQueuePacket = v12[2];
    if ( *((struct VIDMM_MULTI_ALLOC ***)NewPagingQueuePacket + 1) != v12 + 2 )
    {
      goto LABEL_47;
    }
    v39 = *(_QWORD *)NewPagingQueuePacket;
    if ( *(struct VIDMM_PAGING_QUEUE_PACKET **)(*(_QWORD *)NewPagingQueuePacket + 8LL) != NewPagingQueuePacket )
    {
      goto LABEL_47;
    }
    *(_QWORD *)v37 = v39;
    *(_QWORD *)(v39 + 8) = v37;
    *((_QWORD *)v36 + 24) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v36 + 23, 0);
    KeLeaveCriticalRegion();
    if ( NewPagingQueuePacket != v37 )
    {
      memset(NewPagingQueuePacket, 0, 0xA0uLL);
      goto LABEL_26;
    }
LABEL_53:
    NewPagingQueuePacket = (struct VIDMM_PAGING_QUEUE_PACKET *)operator new(0xA0uLL, 0x38346956u, POOL_FLAG_PAGED);
    if ( NewPagingQueuePacket )
    {
LABEL_26:
      *((_QWORD *)NewPagingQueuePacket + 5) = v57;
    }
    if ( !v59[2] )
    {
      v59[2] = *((struct _VIDSCH_SYNC_OBJECT **)v8 + 1);
    }
    for ( i = v56;
          !NewPagingQueuePacket;
          NewPagingQueuePacket = VidMmGetNewPagingQueuePacket(*this, (struct VIDMM_PAGING_QUEUE *)v12) )
    {
      v57 = (unsigned __int64)v12[8];
      v56 = i;
      VIDMM_GLOBAL::WaitForFences((VIDMM_GLOBAL *)this, &v56, &v57, 1u, 0LL, 0LL);
    }
    v41 = *(_OWORD *)&v59[3];
    *((_OWORD *)NewPagingQueuePacket + 3) = *(_OWORD *)&v59[1];
    *((_WORD *)NewPagingQueuePacket + 12) = 257;
    v42 = *(_OWORD *)&v59[5];
    *((_OWORD *)NewPagingQueuePacket + 4) = v41;
    v43 = *(_OWORD *)&v59[7];
    *((_OWORD *)NewPagingQueuePacket + 5) = v42;
    v44 = *(_OWORD *)&v59[9];
    *((_OWORD *)NewPagingQueuePacket + 6) = v43;
    *(struct _VIDSCH_SYNC_OBJECT **)&v43 = v59[11];
    *((_OWORD *)NewPagingQueuePacket + 7) = v44;
    *((_QWORD *)NewPagingQueuePacket + 16) = v43;
    if ( (*(_DWORD *)(*((_QWORD *)v12[12] + 1) + 152LL) & 0x100) != 0 )
    {
      LOBYTE(v9) = 1;
    }
    else if ( !(_BYTE)v9 )
    {
LABEL_32:
      v45 = *this;
      v56 = 0LL;
      VidMmAppendReadyPacket(v45, (struct VIDMM_PAGING_QUEUE *)v12, NewPagingQueuePacket, (unsigned __int64 *)&v56);
      if ( (_BYTE)v9 )
      {
        v57 = (unsigned __int64)v56;
        v59[0] = i;
        VIDMM_GLOBAL::WaitForFences((VIDMM_GLOBAL *)this, v59, &v57, 1u, 0LL, 0LL);
      }
      v26 = v58;
      goto LABEL_35;
    }
    *((_QWORD *)NewPagingQueuePacket + 9) = &v61;
    goto LABEL_32;
  }
}
