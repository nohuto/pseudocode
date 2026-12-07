/*
 * XREFs of ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Execute@VIDMM_TASK_PROCESS_TERMINATIONS@@UEAAJPEAUVIDMM_WORKER_THREAD2@@PEAUVIDMM_TASK_CONTEXT@@@Z
 *     ExecutePagingCommand
 *     VidMmProcessPendingTerminations
 *     VidMmSubmitPacket
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DecrementPagingPacketReferenceCount@VIDMM_ALLOC@@QEAAXXZ
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?EvictFromFaultedList@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?InitContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@EPEA_NPEAPEAU2@@Z
 *     ?InsertToPenaltyBox@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@W4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 *     ?PageInFromFaultedList@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?RecommitTrimmedList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResumePagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?SuspendPagingQueues@VIDMM_DEVICE@@QEAAXXZ
 *     ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmOpCloseAllocationCommand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@AEAE@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     NeedsApertureForLock
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ProcessDeferredCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_DEFERRED_COMMAND *a2,
        bool *a3,
        char a4,
        UINT64 a5,
        struct _VIDSCH_SYNC_OBJECT *a6,
        char a7,
        struct VIDMM_ALLOC **a8)
{
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rax
  _DWORD **v14; // r13
  unsigned int v15; // r12d
  __int64 v16; // r9
  _DWORD *v17; // rcx
  __int64 v18; // r10
  VIDMM_GLOBAL *v19; // rcx
  int v20; // eax
  int v21; // edx
  __int64 v22; // r8
  char v23; // r9
  unsigned int v24; // r8d
  unsigned int inited; // eax
  PULONG_PTR v26; // rbx
  __int64 v27; // rdx
  int v28; // r10d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // r8d
  int v33; // ecx
  int v34; // eax
  unsigned int updated; // eax
  struct VIDMM_GLOBAL_ALLOC *v36; // rbx
  char v37; // r14
  __int64 v38; // r8
  char v39; // r14
  VIDMM_GLOBAL *v40; // rcx
  _QWORD *QuadPart; // rax
  _QWORD *i; // rbx
  __int64 **v43; // r14
  unsigned __int16 v44; // r8
  int v45; // r10d
  bool *v46; // rbx
  unsigned int *v47; // rax
  struct _VIDSCH_SYNC_OBJECT *v49; // rcx
  int v51; // [rsp+20h] [rbp-B9h]
  int v52; // [rsp+30h] [rbp-A9h]
  unsigned __int8 v54; // [rsp+41h] [rbp-98h] BYREF
  struct VIDMM_ALLOC **v55; // [rsp+48h] [rbp-91h]
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-89h] BYREF
  __int64 v57; // [rsp+58h] [rbp-81h]
  __int64 v58; // [rsp+60h] [rbp-79h]
  PULONG_PTR PushLock; // [rsp+68h] [rbp-71h] BYREF
  char v60; // [rsp+70h] [rbp-69h]
  bool *v61; // [rsp+80h] [rbp-59h]
  struct _VIDSCH_SYNC_OBJECT *v62; // [rsp+88h] [rbp-51h]
  _BYTE v63[64]; // [rsp+90h] [rbp-49h] BYREF

  v62 = a6;
  v61 = a3;
  v11 = 0LL;
  v55 = a8;
  *a8 = 0LL;
  v12 = *((_QWORD *)a2 + 2);
  Interval.QuadPart = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  if ( v12 )
  {
    v13 = *((_QWORD *)this + 5041);
    Interval = *(LARGE_INTEGER *)v12;
    v11 = *(_QWORD *)Interval.QuadPart;
    v58 = **(_QWORD **)Interval.QuadPart;
    v57 = *(_QWORD *)(v13 + 8LL * ((*(_DWORD *)(v58 + 60) >> 2) & 0x3F));
  }
  v14 = (_DWORD **)*((_QWORD *)a2 + 1);
  v15 = 0;
  v54 = 0;
  if ( !v14 )
  {
    v14 = *(_DWORD ***)(v12 + 8);
  }
  *a3 = 0;
  VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, (__int64)v14, v12, *(_DWORD *)a2);
  v17 = v14[4];
  v18 = 0LL;
  if ( v17 && (*((_BYTE *)v17 + 212) || _InterlockedCompareExchange(v17 + 52, 0, 0)) || VIDMM_GLOBAL::IsTdrPending(this) )
  {
    *((_DWORD *)a2 + 21) = -1071775232;
    *((_BYTE *)a2 + 80) = 1;
  }
  if ( *((_BYTE *)a2 + 80) != (_BYTE)v18 )
  {
    if ( *(_DWORD *)a2 == 113 )
    {
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)&PushLock,
        (struct _KTHREAD **)(*((_QWORD *)a2 + 4) + 64LL));
      VIDMM_GLOBAL::CleanupVadReference(v19, (struct _VIDMM_DEFERRED_COMMAND *)((char *)a2 + 32));
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&PushLock);
      v18 = 0LL;
    }
    if ( (v20 = *(_DWORD *)a2, *(_DWORD *)a2 == 206)
      || (unsigned int)(v20 - 203) <= 0xB && (v21 = 2273, _bittest(&v21, v20 - 203))
      || v20 == 113 )
    {
      v15 = *((_DWORD *)a2 + 21);
      goto LABEL_118;
    }
  }
  v22 = *(int *)a2;
  if ( (int)v22 > 209 )
  {
    switch ( (_DWORD)v22 )
    {
      case 0xD2:
        if ( VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v12) && v44 < 2u )
        {
          inited = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v12, 0, a7, a3, (__int64 *)v55, v45, -1LL);
          *(_DWORD *)(v11 + 24) &= ~0x8000000u;
          goto LABEL_117;
        }
        goto LABEL_118;
      case 0xD3:
        QuadPart = (_QWORD *)(*((_QWORD *)a2 + 4) + 112LL);
        Interval.QuadPart = (LONGLONG)QuadPart;
        for ( i = (_QWORD *)*QuadPart; i != QuadPart; i = (_QWORD *)*i )
        {
          v43 = (__int64 **)*(i - 2);
          if ( v43 != i - 2 )
          {
            do
            {
              VIDMM_GLOBAL::EvictOneAllocation(this, (__int64 ***)v43 - 5, 0LL);
              v43 = (__int64 **)*v43;
            }
            while ( v43 != i - 2 );
            QuadPart = (_QWORD *)Interval.QuadPart;
          }
        }
        goto LABEL_118;
      case 0xD4:
        VIDMM_GLOBAL::UpdateAllocationPriority(this, (struct VIDMM_ALLOC *)v12, *((_DWORD *)a2 + 8));
        goto LABEL_118;
      case 0xD5:
        VIDMM_DEVICE::SuspendSchedulerDevice((VIDMM_DEVICE *)v14);
        VIDMM_DEVICE::SuspendPagingQueues((VIDMM_DEVICE *)v14);
        v39 = 0;
        if ( !v14[23] )
        {
          v39 = 1;
          DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
            (DXGAUTOPUSHLOCKEXCLUSIVE *)&PushLock,
            (struct _KTHREAD **)*v14 + 5627);
          VIDMM_GLOBAL::InsertToPenaltyBox(*v14, (__int64)v14, 4u);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&PushLock);
        }
        if ( v12 )
        {
          if ( (*(_DWORD *)(v12 + 28) & 3) == 2 )
          {
            VIDMM_GLOBAL::FaultOneAllocation((VIDMM_GLOBAL *)*v14, (struct VIDMM_ALLOC *)v12);
          }
        }
        else
        {
          VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v14);
        }
        VIDMM_GLOBAL::EvictFromFaultedList(this, (struct VIDMM_DEVICE *)v14, v38);
        v15 = VIDMM_GLOBAL::PageInFromFaultedList(this, (struct VIDMM_DEVICE *)v14);
        VIDMM_DEVICE::ResumeSchedulerDevice((VIDMM_DEVICE *)v14);
        VIDMM_DEVICE::ResumePagingQueues((VIDMM_DEVICE *)v14);
        if ( v39 )
        {
          DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
            (DXGAUTOPUSHLOCKEXCLUSIVE *)&PushLock,
            (struct _KTHREAD **)*v14 + 5627);
          VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v40, (struct _LIST_ENTRY *)(v14 + 23));
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&PushLock);
        }
        goto LABEL_118;
    }
    if ( (_DWORD)v22 != 214 )
    {
      if ( (_DWORD)v22 == 215 )
      {
        v36 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 4);
        v37 = v18;
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
          (DXGAUTOPUSHLOCKEXCLUSIVE *)&PushLock,
          (struct _KTHREAD **)this + 5031);
        if ( *((_QWORD *)v36 + 36) )
        {
          VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, v36);
          v37 = 1;
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&PushLock);
        if ( v37 )
        {
          VIDMM_GLOBAL::DecommitGlobalAllocation(this, v36);
        }
        goto LABEL_118;
      }
      if ( (_DWORD)v22 == 217 )
      {
LABEL_90:
        Interval.QuadPart = -10000LL * *((unsigned int *)a2 + 8);
        KeDelayExecutionThread(0, 0, &Interval);
        goto LABEL_118;
      }
LABEL_89:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 5LL, v22, -1073741811LL, v18);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_90;
    }
    LOBYTE(v16) = *((_BYTE *)a2 + 52);
    LOBYTE(v51) = *((_BYTE *)a2 + 53);
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, int, char *))(*(_QWORD *)v57 + 336LL))(
      v57,
      v12,
      *((unsigned int *)a2 + 8),
      v16,
      v51,
      (char *)a2 + 36);
    if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v12) || *(_WORD *)(*(_QWORD *)(v11 + 392) + 8LL) >= 2u )
    {
      goto LABEL_118;
    }
    v52 = 0;
LABEL_49:
    v23 = a7;
    v24 = 0;
    goto LABEL_31;
  }
  switch ( (_DWORD)v22 )
  {
    case 0xD1:
      inited = VIDMM_GLOBAL::InitContextAllocation(this, (struct VIDMM_ALLOC *)v12, 1, a3, v55);
      goto LABEL_117;
    case 0x71:
      updated = VIDMM_GLOBAL::CommitVirtualAddressRangeSystemCommand(
                  this,
                  (struct _VIDMM_DEFERRED_COMMAND *)((char *)a2 + 32),
                  v55);
LABEL_79:
      v15 = updated;
      if ( updated == -1073741267 )
      {
        *a3 = 1;
      }
      goto LABEL_118;
    case 0x77:
      updated = VIDMM_GLOBAL::UpdateGpuVirtualAddressSystemCommand(
                  this,
                  *((struct VIDSCH_DEVICE_COMMAND_UPDATEGPUVA **)a2 + 4),
                  v55);
      goto LABEL_79;
    case 0xC8:
      VIDMM_GLOBAL::VidMmOpCloseAllocationCommand((ADAPTER_RENDER **)this, (__int64 **)v12, (bool *)&v54);
      goto LABEL_118;
    case 0xCB:
      if ( g_IsInternalReleaseOrDbg != (_BYTE)v18 )
      {
        v29 = WdLogNewEntry5_WdTrace((unsigned int)(v22 - 203));
        LOBYTE(v18) = 0;
        *(_QWORD *)(v29 + 24) = v12;
        WdLogGlobalForLineNumber = 11739;
      }
      if ( *(_BYTE *)(v11 + 45) == (_BYTE)v18 )
      {
        v30 = *(unsigned int *)(*(_QWORD *)(v11 + 392) + 16LL);
        if ( !(_DWORD)v30 && !_bittest(*(const signed __int32 **)(v11 + 392), 0x11u) )
        {
          if ( g_IsInternalReleaseOrDbg != (_BYTE)v18 )
          {
            WdLogNewEntry5_WdTrace(v30);
            LOBYTE(v18) = 0;
            WdLogGlobalForLineNumber = 11762;
          }
          if ( (*(_DWORD *)(v58 + 64) & 1) != 0 )
          {
            v31 = **(unsigned int **)(v11 + 392);
            if ( (v31 & 0x40000000) == 0 && ((v31 & 0x20000000) == 0 || (int)v31 >= 0) && (v31 & 0x80000) == 0 )
            {
              if ( g_IsInternalReleaseOrDbg != (_BYTE)v18 )
              {
                WdLogNewEntry5_WdTrace(v31);
                WdLogGlobalForLineNumber = 11775;
              }
              VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)this, (struct VIDMM_GLOBAL_ALLOC *)v11);
              VIDMM_GLOBAL::EvictAllocation(this, (struct VIDMM_GLOBAL_ALLOC *)v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 200LL))(v57);
            }
          }
        }
        v32 = 4;
        v33 = **(_DWORD **)(v11 + 392);
        if ( (v33 & 0x20000) != 0 )
        {
          v32 = *((_DWORD *)a2 + 8);
        }
        else if ( (v33 & 0x40000000) != 0 || v33 < 0 )
        {
          v32 = 3;
        }
        if ( *((_QWORD *)a2 + 5) != -1LL )
        {
          *(_DWORD *)(v11 + 28) |= 8u;
        }
        v34 = VIDMM_GLOBAL::PageInOneAllocation(
                (__int64)this,
                v12,
                v32,
                a7,
                a3,
                (__int64 *)v55,
                *((_DWORD *)a2 + 9),
                *((_QWORD *)a2 + 5));
        *(_DWORD *)(v11 + 28) &= ~8u;
        v15 = v34;
        if ( v34 >= 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v11 + 392) + 16LL));
        }
        VIDMM_GLOBAL::RecommitTrimmedList(this);
      }
      else
      {
        v15 = -1071775482;
      }
      goto LABEL_118;
    case 0xCE:
      if ( *(int *)(v11 + 184) > 0
        && NeedsApertureForLock((__int64)this, (_DWORD *)v11)
        && (*(_DWORD *)(v11 + 24) & 1) == 0 )
      {
        WdLogSingleEntry1(3LL, v27);
        WdLogGlobalForLineNumber = 11834;
        v15 = -1073741823;
        goto LABEL_118;
      }
      if ( !VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)v12) || *(_WORD *)(*(_QWORD *)(v11 + 392) + 8LL) >= 2u )
      {
        goto LABEL_118;
      }
      v52 = v28;
      goto LABEL_49;
    case 0xCF:
      if ( !*(_DWORD *)(v12 + 688) && (*(_BYTE *)(v12 + 25) & 1) == 0 )
      {
        LOBYTE(v22) = *((_BYTE *)a2 + 32) & 1;
        VIDMM_GLOBAL::EvictOneAllocation(this, (__int64 ***)v12, v22);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 700));
      goto LABEL_118;
  }
  if ( (_DWORD)v22 != 208 )
  {
    goto LABEL_89;
  }
  if ( g_Feature_IntelligentCarveout == (_BYTE)v18 )
  {
    if ( g_IsInternalReleaseOrDbg != (_BYTE)v18 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace((unsigned int)(v22 - 207)) + 24) = v11;
      WdLogGlobalForLineNumber = 11974;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
      (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
      (struct DXGPUSHLOCKFAST *)(v11 + 320),
      1);
    if ( *((_BYTE *)a2 + 45)
      || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v57 + 216LL))(v57, v58),
          VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH(
            (VIDMM_PROCESS_AUTOATTACH *)v63,
            *(PRKPROCESS **)(Interval.QuadPart + 8),
            1),
          v15 = VIDMM_GLOBAL::LockInternal(
                  this,
                  (struct VIDMM_ALLOC *)v12,
                  1u,
                  *((_BYTE *)a2 + 44),
                  *((_DWORD *)a2 + 10),
                  *((void ***)a2 + 4),
                  (bool *)a2 + 45),
          VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v63),
          *((_BYTE *)a2 + 45)) )
    {
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
      v15 = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v12, 2u, 0, a3, (__int64 *)v55, 0, -1LL);
      KeEnterCriticalRegion();
      v26 = PushLock;
      ExAcquirePushLockExclusiveEx(PushLock, 0);
      v26[1] = (unsigned __int64)KeGetCurrentThread();
      v60 = 1;
    }
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock);
  }
  else if ( *((_BYTE *)a2 + 45) != (_BYTE)v18
         || ((*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v57 + 216LL))(v57, v58),
             VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH(
               (VIDMM_PROCESS_AUTOATTACH *)v63,
               *(PRKPROCESS **)(Interval.QuadPart + 8),
               1),
             DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
               (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)&PushLock,
               (struct DXGPUSHLOCKFAST *)(v11 + 320),
               1),
             v15 = VIDMM_GLOBAL::LockInternal(
                     this,
                     (struct VIDMM_ALLOC *)v12,
                     1u,
                     *((_BYTE *)a2 + 44),
                     *((_DWORD *)a2 + 10),
                     *((void ***)a2 + 4),
                     (bool *)a2 + 45),
             DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&PushLock),
             VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v63),
             LODWORD(v18) = 0,
             *((_BYTE *)a2 + 45)) )
  {
    v23 = 0;
    v52 = v18;
    v24 = 2;
LABEL_31:
    inited = VIDMM_GLOBAL::PageInOneAllocation((__int64)this, v12, v24, v23, a3, (__int64 *)v55, v52, -1LL);
LABEL_117:
    v15 = inited;
  }
LABEL_118:
  v46 = v61;
  if ( *v61 )
  {
    a5 = 0LL;
    a4 = 0;
    v49 = 0LL;
  }
  else
  {
    v47 = (unsigned int *)*((_QWORD *)a2 + 3);
    if ( v47 )
    {
      *v47 = v15;
    }
    v49 = v62;
  }
  VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, a4, a5, v49);
  if ( *(_DWORD *)a2 == 200 )
  {
    KeSetEvent((PRKEVENT)(*((_QWORD *)a2 + 2) + 72LL), 0, 0);
  }
  else if ( !*v46 && v12 )
  {
    VIDMM_ALLOC::DecrementPagingPacketReferenceCount((VIDMM_ALLOC *)v12);
  }
  *((_DWORD *)a2 + 21) = v15;
  return v15;
}
