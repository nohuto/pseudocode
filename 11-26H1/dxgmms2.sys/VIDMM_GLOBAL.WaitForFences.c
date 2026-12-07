/*
 * XREFs of ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 * Callers:
 *     ?Evict@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAPEAUVIDMM_MULTI_ALLOC@@IKPEA_K@Z
 *     ?MapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?QueueSystemCommandAndWaitInternal@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@AEAUVIDMM_PAGING_QUEUE@@PEAU_VIDSCH_SYNC_OBJECT@@_N@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 *     ?VidMmEvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAU_D3DKMT_EVICTION_CRITERIA@@@Z
 *     ?WaitForPagingOperationFences@VIDMM_GLOBAL@@QEAAXIPEB_KIPEAU_KEVENT@@@Z
 *     ?xWaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1I@Z
 *     AddDmaBufferToPool
 *     VidMmWaitForFences
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchIsMonitoredFenceSignaled
 *     VidSchSubmitWaitFromCpu
 */

void __fastcall VIDMM_GLOBAL::WaitForFences(
        VIDMM_GLOBAL *this,
        struct _VIDSCH_SYNC_OBJECT **a2,
        const unsigned __int64 *a3,
        unsigned int a4,
        const unsigned __int64 *a5,
        _KEVENT *Object)
{
  _KEVENT *v6; // rbx
  char v7; // r14
  const unsigned __int64 *v8; // rdi
  char *v9; // r11
  __int64 v10; // rsi
  char v11; // r10
  VIDMM_GLOBAL *v12; // rax
  __int64 v13; // r15
  const unsigned __int64 *v14; // r13
  struct _VIDSCH_SYNC_OBJECT **v15; // r12
  __int64 v16; // rbx
  char *v17; // r14
  PVOID v18; // rax
  const unsigned __int64 *v19; // rdx
  signed __int64 v20; // r9
  signed __int64 v21; // r10
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  int v24; // r9d
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  PRKEVENT v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+38h] [rbp-C8h]
  char v39; // [rsp+50h] [rbp-B0h]
  char v40; // [rsp+51h] [rbp-AFh]
  PRKEVENT Event; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h]
  _BYTE v44[16]; // [rsp+68h] [rbp-98h] BYREF
  int v45; // [rsp+78h] [rbp-88h]
  _KEVENT *v46; // [rsp+80h] [rbp-80h]
  VIDMM_GLOBAL *v47; // [rsp+88h] [rbp-78h]
  const unsigned __int64 *v48; // [rsp+90h] [rbp-70h]
  struct _VIDSCH_SYNC_OBJECT **v49; // [rsp+98h] [rbp-68h]
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v51[4]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v52; // [rsp+C8h] [rbp-38h]
  PVOID Pool2; // [rsp+D8h] [rbp-28h]
  _BYTE v54[16]; // [rsp+E0h] [rbp-20h] BYREF
  int v55; // [rsp+F0h] [rbp-10h]

  v6 = Object;
  v7 = 1;
  v8 = a5;
  v9 = 0LL;
  v10 = a4;
  v11 = 1;
  v12 = this;
  v46 = Object;
  LODWORD(v13) = a4;
  Event = 0LL;
  v14 = a3;
  v40 = 1;
  v15 = a2;
  v39 = 1;
  v48 = a3;
  v49 = a2;
  v47 = this;
  while ( 1 )
  {
    Pool2 = 0LL;
    v55 = 0;
    P = 0LL;
    v45 = 0;
    if ( !v8 || *((_BYTE *)v12 + 4576) )
    {
      goto LABEL_27;
    }
    if ( (unsigned int)v10 <= 2 )
    {
      Pool2 = v54;
      if ( !(_DWORD)v10 )
      {
        goto LABEL_11;
      }
      memset(v54, 0, 8LL * (unsigned int)v10);
    }
    else
    {
      v16 = (unsigned int)v10;
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 8 )
      {
        v17 = 0LL;
        goto LABEL_18;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v10, '8aiV');
    }
    v9 = 0LL;
LABEL_11:
    v17 = (char *)Pool2;
    v55 = v10;
    v16 = (unsigned int)v10;
    if ( a4 <= 2 )
    {
      v10 = a4;
      P = v44;
      if ( a4 )
      {
        memset(v44, 0, 8 * v16);
      }
    }
    else
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v10 < 8 )
      {
        v10 = a4;
        goto LABEL_18;
      }
      v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v10, '8aiV');
      v16 = v10;
      v10 = a4;
      P = v18;
    }
    v9 = (char *)P;
    v45 = v10;
LABEL_18:
    if ( !v17 || !v9 )
    {
      LODWORD(v27) = -1073741801;
      WdLogSingleEntry1(1LL, -1073741801LL);
      WdLogGlobalForLineNumber = 17310;
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"Could not wait on fence array - filtered fence object storage allocation failed. Status = 0x%I64p",
        -1073741801LL,
        0LL,
        0LL,
        0LL);
      v6 = v46;
      v7 = v40;
      goto LABEL_43;
    }
    v13 = 0LL;
    if ( (_DWORD)v10 )
    {
      v19 = a5;
      v20 = (char *)v48 - (char *)a5;
      v21 = (char *)v49 - (char *)a5;
      do
      {
        v22 = *(const unsigned __int64 *)((char *)v19 + v20);
        if ( *v19 <= v22 || *v19 - v22 < 0x7FFFFFFF )
        {
          v23 = 8 * v13;
          v13 = (unsigned int)(v13 + 1);
          *(_QWORD *)&v17[v23] = v22;
          *(_QWORD *)&v9[v23] = *(const unsigned __int64 *)((char *)v19 + v21);
        }
        ++v19;
        --v16;
      }
      while ( v16 );
    }
    v14 = (const unsigned __int64 *)Pool2;
    v9 = 0LL;
    v15 = (struct _VIDSCH_SYNC_OBJECT **)P;
    v6 = v46;
    v7 = v40;
    v11 = v39;
LABEL_27:
    v24 = 0;
    if ( (_DWORD)v13 )
    {
      while ( 1 )
      {
        v25 = (__int64)v15[v24];
        if ( v25 )
        {
          if ( !VidSchIsMonitoredFenceSignaled(v25, v14[v24]) )
          {
            break;
          }
        }
        if ( ++v24 >= (unsigned int)v13 )
        {
          goto LABEL_31;
        }
      }
      v39 = 0;
      goto LABEL_32;
    }
LABEL_31:
    if ( v11 )
    {
      break;
    }
LABEL_32:
    if ( v6 )
    {
      v32 = v6;
      Event = v6;
    }
    else
    {
      LODWORD(v38) = (_DWORD)v9;
      LODWORD(v37) = (_DWORD)v9;
      LODWORD(v36) = 24;
      v51[0] = 48LL;
      v51[3] = 512LL;
      v51[1] = v9;
      v51[2] = v9;
      v52 = 0LL;
      v26 = ObCreateObject(
              0LL,
              (__int64)ExEventObjectType,
              (__int64)v51,
              0LL,
              (__int64)v9,
              v36,
              v37,
              v38,
              (__int64)&Event);
      v27 = v26;
      if ( v26 < 0 )
      {
        WdLogSingleEntry1(1LL, v26);
        WdLogGlobalForLineNumber = 17399;
        DxgkLogInternalTriageEvent(
          v28,
          0x40000LL,
          v29,
          (__int64)L"Could not wait on fence array - kernel event object creation failed. Status = 0x%I64p",
          v27,
          0LL,
          0LL,
          0LL);
        v6 = v46;
        goto LABEL_43;
      }
      KeInitializeEvent(Event, SynchronizationEvent, 0);
      v32 = Event;
    }
    ObfReferenceObject(v32);
    v33 = VidSchSubmitWaitFromCpu(
            v13,
            v15,
            v14,
            (__int64)Event,
            0,
            1,
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 2) + 744LL) + 320LL),
            0LL);
    v27 = v33;
    if ( v33 >= 0 )
    {
      v7 = 0;
      v40 = 0;
      if ( v6 )
      {
        goto LABEL_55;
      }
      LODWORD(v27) = KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
    }
    else
    {
      ObfDereferenceObject(Event);
      WdLogSingleEntry1(1LL, v27);
      WdLogGlobalForLineNumber = 17433;
      DxgkLogInternalTriageEvent(
        v34,
        0x40000LL,
        v35,
        (__int64)L"Could not wait on fence array - scheduler submission of the CPU wait failed. Status = 0x%I64p",
        v27,
        0LL,
        0LL,
        0LL);
      v6 = v46;
    }
LABEL_43:
    if ( Event )
    {
      ObfDereferenceObject(Event);
      Event = 0LL;
    }
    if ( (int)v27 >= 0 || !v7 )
    {
      goto LABEL_55;
    }
    Interval.QuadPart = 50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    if ( P != v44 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v8 = a5;
    v9 = 0LL;
    v11 = v39;
    v12 = v47;
    P = 0LL;
    v45 = 0;
    if ( Pool2 != v54 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
        v11 = v39;
        v9 = 0LL;
        v12 = v47;
      }
    }
  }
  if ( v6 )
  {
    KeSetEvent(v6, 0, 0);
  }
LABEL_55:
  if ( P != v44 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v45 = 0;
  if ( Pool2 != v54 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
