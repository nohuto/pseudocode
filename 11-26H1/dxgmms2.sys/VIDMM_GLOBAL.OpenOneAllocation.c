/*
 * XREFs of ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 *     ?OpenAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@IPEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0VIDMM_ALLOC@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?NotifyAllocationOpened@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@_N@Z
 *     ?PinOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@K_KPEA_K@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::OpenOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS **a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        unsigned __int64 a4,
        char a5,
        struct DXGALLOCATION *a6,
        struct VIDMM_ALLOC **a7)
{
  __int64 v7; // rsi
  VIDMM_GLOBAL *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rax
  VIDMM_ALLOC *v13; // rax
  VIDMM_ALLOC *v14; // r14
  VIDMM_ALLOC *v15; // rax
  DXGFASTMUTEX *v16; // rdi
  int v17; // ecx
  unsigned __int64 v18; // r8
  struct VIDMM_LOCAL_ALLOC *v19; // rax
  struct VIDMM_MULTI_ALLOC *v20; // rcx
  int v21; // edx
  struct DXGALLOCATION *v22; // r8
  char v23; // al
  struct VIDMM_LOCAL_ALLOC *v24; // rax
  struct VIDMM_LOCAL_ALLOC **v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  struct VIDMM_LOCAL_ALLOC *v28; // rdx
  VIDMM_GLOBAL *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rax
  _QWORD *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // r8
  struct VIDMM_PROCESS **v38; // r8
  struct VIDMM_PROCESS *v39; // rax
  int Resident; // eax
  struct VIDMM_ALLOC **v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rax
  unsigned int v44; // ecx
  struct VIDMM_ALLOC **v45; // rax
  __int64 v46; // rax
  __int64 v47; // rbx
  struct VIDMM_PROCESS *v48; // rdi
  HANDLE CurrentProcessId; // rax
  unsigned __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  char v53; // r15
  int v54; // eax
  char *v55; // rcx
  __int64 v56; // rax
  char **v57; // rdx
  struct VIDMM_LOCAL_ALLOC *v59; // [rsp+80h] [rbp-80h]
  unsigned int v60; // [rsp+88h] [rbp-78h]
  __int64 v61; // [rsp+90h] [rbp-70h]
  struct VIDMM_PROCESS_ADAPTER_INFO *v62; // [rsp+98h] [rbp-68h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v63; // [rsp+A0h] [rbp-60h] BYREF
  struct VIDMM_MULTI_ALLOC *v64; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v65; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-48h]
  _BYTE v67[32]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v68[20]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v71; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v72; // [rsp+1A8h] [rbp+A8h] BYREF

  v72 = a4;
  v7 = 0LL;
  v61 = *(_QWORD *)a3;
  v10 = this;
  v59 = 0LL;
  LOBYTE(v72) = 0;
  LODWORD(v11) = 0;
  v60 = 0;
  v71 = 0;
  v66 = 0LL;
  v62 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v12 + 24) = a3;
    *(_QWORD *)(v12 + 32) = a2;
    WdLogGlobalForLineNumber = 5143;
  }
  *a7 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (VIDMM_ALLOC *)operator new(0x338uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    v14 = v13;
    if ( v13 )
    {
      VIDMM_ALLOC::VIDMM_ALLOC(v13);
      *((_DWORD *)v14 + 7) |= 0x20u;
      *((_QWORD *)v14 + 97) = 0LL;
      *((_QWORD *)v14 + 98) = 0LL;
      *((_QWORD *)v14 + 99) = 0LL;
      *((_QWORD *)v14 + 100) = 0LL;
      *((_QWORD *)v14 + 101) = 0LL;
      *((_QWORD *)v14 + 102) = 0LL;
      goto LABEL_10;
    }
    v14 = 0LL;
  }
  else
  {
    v15 = (VIDMM_ALLOC *)operator new(0x308uLL, 0x33306956u, POOL_FLAG_NON_PAGED);
    if ( !v15 )
    {
      v14 = 0LL;
      goto LABEL_87;
    }
    v14 = VIDMM_ALLOC::VIDMM_ALLOC(v15);
  }
  if ( !v14 )
  {
LABEL_87:
    _InterlockedAdd(&dword_14008C758, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 5166;
    DxgkLogInternalTriageEvent(
      v51,
      262145LL,
      v52,
      (__int64)L"Couldn't allocate memory for allocation.\n",
      5166LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v11) = -1073741801;
    v16 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136);
    goto LABEL_88;
  }
LABEL_10:
  *((_BYTE *)v14 + 36) = *((_BYTE *)v14 + 36) & 0xFE | ((*((_DWORD *)v10 + 1746) & 0x2000) != 0);
  VIDMM_DEVICE::NotifyAllocationOpened((VIDMM_DEVICE *)a2, v14);
  v16 = (struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136);
  *((_DWORD *)v14 + 8) ^= (*(_DWORD *)(v61 + 60) ^ *((_DWORD *)v14 + 8)) & 0xFC;
  DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  LOBYTE(v72) = 1;
  if ( *((_BYTE *)a3 + 45) == 1 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a3;
      WdLogGlobalForLineNumber = 5192;
    }
LABEL_13:
    LODWORD(v11) = -1071775482;
LABEL_88:
    if ( !v59 )
    {
LABEL_100:
      if ( v14 )
      {
        VIDMM_DEVICE::NotifyAllocationClosed((VIDMM_DEVICE *)a2, v14);
        operator delete(v14);
      }
      if ( (_BYTE)v72 )
      {
        DXGFASTMUTEX::Release(v16);
      }
      return (unsigned int)v11;
    }
    v53 = v72;
    if ( (_BYTE)v72 )
    {
      DXGFASTMUTEX::Release(v16);
      v53 = 0;
      LOBYTE(v72) = 0;
    }
    memset(v68, 0, 0x58uLL);
    LODWORD(v68[0]) = 200;
    v68[2] = v14;
    v54 = VIDMM_GLOBAL::QueueDeferredCommand(
            (struct VIDMM_WORKER_THREAD **)v10,
            *(struct VIDMM_PAGING_QUEUE **)(32LL * ((*(_DWORD *)(v61 + 60) >> 2) & 0x3F)
                                          + *(_QWORD *)(*((_QWORD *)v14 + 1) + 72LL)),
            (struct _VIDMM_DEFERRED_COMMAND *)v68,
            1,
            0LL);
    if ( v54 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 5LL, 200LL, v54, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    KeWaitForSingleObject((char *)v14 + 72, Executive, 0, 0, 0LL);
    if ( !v53 )
    {
      DXGFASTMUTEX::Acquire(v16);
      LOBYTE(v72) = 1;
    }
    v55 = (char *)v14 + 40;
    v56 = *((_QWORD *)v14 + 5);
    if ( !v56 )
    {
LABEL_99:
      VIDMM_GLOBAL::CloseLocalAllocation(v10, v59, 1);
      goto LABEL_100;
    }
    if ( *(char **)(v56 + 8) == v55 )
    {
      v57 = (char **)*((_QWORD *)v14 + 6);
      if ( *v57 == v55 )
      {
        *v57 = (char *)v56;
        *(_QWORD *)(v56 + 8) = v57;
        goto LABEL_99;
      }
    }
LABEL_105:
    __fastfail(3u);
  }
  v17 = *((_DWORD *)a3 + 8);
  if ( (*((_BYTE *)a3 + 32) & 1) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a3;
      WdLogGlobalForLineNumber = 5205;
    }
LABEL_17:
    LODWORD(v11) = -1071775470;
    goto LABEL_88;
  }
  v18 = *((_QWORD *)a3 + 6);
  v65 = v18;
  if ( (v17 & 4) != 0 )
  {
    v62 = *(struct VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 32LL)
                                                + 8LL * *(unsigned int *)(*((_QWORD *)v10 + 3) + 240LL));
  }
  v19 = VIDMM_GLOBAL::OpenLocalAllocation(v10, a3, a2[1], a5);
  v59 = v19;
  if ( !v19 )
  {
    LODWORD(v11) = -1071775488;
    goto LABEL_88;
  }
  v20 = (struct VIDMM_MULTI_ALLOC *)*((_QWORD *)a3 + 6);
  v21 = *((_DWORD *)v14 + 7);
  v22 = a6;
  *(_QWORD *)v14 = v19;
  v64 = v20;
  *((_QWORD *)v14 + 1) = a2;
  *((_QWORD *)v14 + 2) = v22;
  *((_QWORD *)v14 + 12) = *((_QWORD *)a3 + 49);
  LODWORD(v20) = **((_DWORD **)a3 + 49);
  v23 = a5;
  *((_BYTE *)v14 + 24) = a5;
  *((_DWORD *)v14 + 7) = v21 ^ ((unsigned __int8)v21 ^ ((unsigned int)v20 >> 26)) & 8;
  if ( v23
    && (**((_DWORD **)a3 + 49) & 0x200000) != 0
    && (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 1) + 40LL) + 408LL) & 4) != 0
    && *((_DWORD *)v10 + 1738) > 1u )
  {
    *((_BYTE *)v14 + 24) = 0;
  }
  *((_QWORD *)v14 + 85) = 0LL;
  *((_QWORD *)v14 + 82) = (char *)v14 + 648;
  *((_QWORD *)v14 + 81) = (char *)v14 + 648;
  if ( (unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_QWORD *)v14 + 84) = (char *)v14 + 664;
    *((_QWORD *)v14 + 83) = (char *)v14 + 664;
  }
  v24 = (VIDMM_ALLOC *)((char *)v14 + 40);
  v25 = (struct VIDMM_LOCAL_ALLOC **)*((_QWORD *)v59 + 5);
  if ( *v25 != (struct VIDMM_LOCAL_ALLOC *)((char *)v59 + 32) )
  {
    goto LABEL_105;
  }
  *(_QWORD *)v24 = (char *)v59 + 32;
  *((_QWORD *)v14 + 6) = v25;
  *v25 = v24;
  *((_QWORD *)v59 + 5) = v24;
  if ( (*((_BYTE *)v10 + 41080) & 0x20) != 0 )
  {
    if ( (**((_DWORD **)a3 + 49) & 0x10000008) != 0 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v10 + 3) + 444LL) & 0x10) != 0 )
      {
        v26 = *((_QWORD *)a3 + 28);
      }
      else
      {
        v27 = *((_QWORD *)a3 + 29);
        v72 = 0LL;
        v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char, char, unsigned __int64 *))(*(_QWORD *)v27 + 56LL))(
                v27,
                *((_QWORD *)a3 + 30),
                0LL,
                *(_QWORD *)(v61 + 16),
                1,
                a5,
                &v72);
      }
    }
    else
    {
      v26 = *((_QWORD *)v59 + 2);
    }
    *((_QWORD *)v14 + 85) = v26;
  }
  DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  v28 = v59;
  LOBYTE(v72) = 0;
  if ( (struct VIDMM_MULTI_ALLOC *)v65 != v64 )
  {
    if ( v59 != *((struct VIDMM_LOCAL_ALLOC **)a3 + 6) && g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 217;
    }
    if ( *(_WORD *)(*((_QWORD *)a3 + 49) + 8LL) )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v67,
        (struct _KTHREAD **)v10 + 5031);
      v30 = (_QWORD *)((char *)a3 + 288);
      if ( *((_QWORD *)a3 + 36) )
      {
        VIDMM_GLOBAL::RemoveAllocationFromDecommitList(v29, a3, v62);
        v30 = (_QWORD *)((char *)a3 + 288);
      }
      if ( (*((_BYTE *)a3 + 32) & 0x60) == 0x60 )
      {
        v31 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v59 + 1) + 32LL)
                        + 8LL * *(unsigned int *)(*((_QWORD *)v10 + 3) + 240LL));
        v32 = *(_QWORD **)(v31 + 96);
        v33 = v31 + 88;
        if ( *v32 != v33 )
        {
          goto LABEL_105;
        }
        *v30 = v33;
        v30[1] = v32;
        *v32 = v30;
        *(_QWORD *)(v33 + 8) = v30;
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v67);
      v28 = v59;
    }
  }
  if ( (**((_DWORD **)a3 + 49) & 0x40000000) != 0 )
  {
    if ( (*((_DWORD *)v10 + 1746) & 2) != 0 )
    {
      v34 = *(_QWORD *)v28;
      if ( (**(_DWORD **)(v34 + 392) & 0x20000000) != 0 && v59 == *(struct VIDMM_LOCAL_ALLOC **)(v34 + 48) )
      {
        LODWORD(v11) = -1071775487;
        goto LABEL_88;
      }
    }
    v35 = VIDMM_GLOBAL::PinOneAllocation((struct VIDMM_WORKER_THREAD **)v10, v14, 0LL, 0, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
    v11 = v35;
    if ( v35 < 0 )
    {
      _InterlockedAdd(&dword_14008C7E0, 1u);
      WdLogSingleEntry2(6LL, (__int64)v14, v35);
      WdLogGlobalForLineNumber = 5433;
      DxgkLogInternalTriageEvent(
        v36,
        262145LL,
        v37,
        (__int64)L"Couldn't allocate resources for allocation 0x%p, NtStatus=0x%08X.\n",
        (__int64)v14,
        v11,
        0LL,
        0LL);
      v10 = this;
      goto LABEL_88;
    }
    DXGFASTMUTEX::Acquire((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
    LOBYTE(v72) = 1;
    if ( *((_BYTE *)a3 + 45) == 1 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a3;
        WdLogGlobalForLineNumber = 5452;
      }
      goto LABEL_13;
    }
    if ( (*((_BYTE *)a3 + 32) & 1) != 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a3;
        WdLogGlobalForLineNumber = 5461;
      }
      goto LABEL_17;
    }
    DXGFASTMUTEX::Release((struct VIDMM_GLOBAL_ALLOC *)((char *)a3 + 136));
  }
  else
  {
    v38 = a2;
    v39 = a2[3];
    if ( !v39
      || (*((_BYTE *)v39 + 1919)
       || *((_DWORD *)v39 + 116) == 2 && *(int *)(*(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL) + 3116LL) >= 2000)
      && (*((_DWORD *)a3 + 6) & 0x4000000) == 0 )
    {
      goto LABEL_71;
    }
    v62 = 0LL;
    v65 = 0LL;
    v64 = v14;
    v63 = *(struct _VIDSCH_SYNC_OBJECT **)(32LL * ((*(_DWORD *)(v61 + 60) >> 2) & 0x3F)
                                         + *(_QWORD *)(*((_QWORD *)v14 + 1) + 72LL));
    Resident = VIDMM_GLOBAL::MakeResident(v10, v63, &v64, 1LL, 0, (unsigned __int64 *)&v62, &v65);
    LODWORD(v11) = Resident;
    if ( Resident == 259 )
    {
      v63 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)v63 + 11);
      v72 = (unsigned __int64)v62;
      VIDMM_GLOBAL::WaitForFences(v10, &v63, &v72, 1u, 0LL, 0LL);
      LODWORD(v11) = 0;
    }
    else if ( Resident < 0 )
    {
      goto LABEL_88;
    }
  }
  v38 = a2;
LABEL_71:
  v41 = a7;
  *((_DWORD *)v14 + 7) |= 0x40u;
  *v41 = v14;
  LOBYTE(a7) = byte_14008C2C1 & 0x10;
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v42 = *((_QWORD *)v14 + 2);
    if ( v42 )
    {
      v60 = *(_DWORD *)(v42 + 16);
      v43 = *(_QWORD *)(v42 + 40);
      if ( v43 )
      {
        v44 = *(_DWORD *)(v43 + 16);
        v66 = *(_QWORD *)(v43 + 48);
        v71 = v44;
      }
    }
    v63 = (struct _VIDSCH_SYNC_OBJECT *)*((_QWORD *)a3 + 30);
    if ( (**((_DWORD **)a3 + 49) & 8) != 0 )
    {
      v45 = (struct VIDMM_ALLOC **)*((_QWORD *)a3 + 28);
    }
    else
    {
      v45 = (struct VIDMM_ALLOC **)*((_QWORD *)v59 + 2);
    }
    a7 = v45;
    if ( v42 )
    {
      v46 = *(_QWORD *)(v42 + 40);
      if ( v46 )
      {
        v7 = *(_QWORD *)(v46 + 56);
      }
      v72 = *(_QWORD *)(v42 + 40);
    }
    else
    {
      v72 = 0LL;
    }
    v47 = *((_QWORD *)v10 + 3);
    v48 = v38[3];
    CurrentProcessId = PsGetCurrentProcessId();
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      v72,
      &EventCreateDeviceAllocation,
      v66,
      CurrentProcessId,
      v48,
      v47,
      v14,
      a3,
      v72,
      v7,
      v60,
      v71,
      v66,
      a7,
      v63);
    v10 = this;
  }
  v50 = *(_QWORD *)(v61 + 16);
  _InterlockedAdd((volatile signed __int32 *)v10 + 1908, 1u);
  _InterlockedAdd64((volatile signed __int64 *)v10 + 955, v50);
  return (unsigned int)v11;
}
