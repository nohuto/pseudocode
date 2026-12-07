/*
 * XREFs of VidMmWorkerThreadProc
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForMemoryBudgetThresholdChanges@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?CheckMemorySegmentsFState@VIDMM_GLOBAL@@QEAAXXZ
 *     ?CleanupMarkedForEvictionAllocations@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DoUpgrade64KPages@@YAXPEAUVIDMM_WORKER_THREAD@@@Z
 *     ?GetBudgetAndVisibilityState@VIDMM_DEVICE@@QEAAXPEA_NPEAW4VIDMM_BUDGET_PRIORITY_BAND@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Init@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@@Z
 *     ?IsBetterYieldCandidate@VIDMM_DEVICE@@QEAA_NPEAV1@@Z
 *     ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?LogLongPagingPacket@VIDMM_COMMIT_TELEMETRY@@QEAAXPEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?LogNoCandidatesToSuspendFound@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?LogUnderBudgetButCantCommitEvent@VIDMM_COMMIT_TELEMETRY@@QEAAX_N@Z
 *     ?ProcessOfferLists@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessPendingOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?ProcessReleaseResourceCommands@VIDMM_GLOBAL@@QEAAXXZ
 *     ?RecalculateBudget@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?ResetCleanupCounters@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?Suspend@VIDMM_DEVICE@@QEAAX_N0@Z
 *     ?UnderCleanupLimit@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmReclaimPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?VidMmRewindPagingQueuePacket@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_PAGING_QUEUE_PACKET@@@Z
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0iq_EtwWriteTransfer
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0qqtqttp_EtwWriteTransfer
 *     VidMmBeginOperation
 *     VidMmEndOperation
 *     VidMmHandleRecoverablePageInFailure
 *     VidMmProcessPendingTerminations
 *     VidMmSelectPagingOperation
 *     VidMmSetWorkerThreadStatus
 *     VidMmSubmitPacket
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidMmWorkerThreadProc(char *StartContext)
{
  __int64 v1; // r13
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 v4; // si
  LARGE_INTEGER *v5; // rdi
  bool v6; // r15
  unsigned __int8 v7; // r12
  unsigned __int64 *v8; // r14
  _QWORD *v9; // rax
  NTSTATUS v10; // edi
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r14d
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  char v18; // al
  __int64 v19; // rcx
  __int64 v20; // r8
  struct VIDMM_DEVICE *v21; // r15
  struct VIDMM_PAGING_QUEUE *v22; // rsi
  struct VIDMM_PAGING_QUEUE_PACKET *v23; // rdi
  unsigned __int8 v24; // r12
  char *v25; // rdx
  int v26; // eax
  int v27; // esi
  ULONG64 SystemTime; // rax
  VIDMM_COMMIT_TELEMETRY *v29; // rcx
  __int64 ****v30; // rcx
  struct VIDMM_DEVICE *v31; // r10
  int v32; // eax
  char *v33; // rsi
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rsi
  char IsProcessCommitRelinquished; // al
  const CHAR *v38; // r8
  struct VIDMM_DEVICE *v39; // rax
  __int64 v40; // r9
  VIDMM_DEVICE *v41; // rsi
  struct VIDMM_DEVICE *v42; // r14
  struct VIDMM_DEVICE *v43; // r13
  unsigned __int8 v44; // al
  char v45; // dl
  _BYTE *v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  char v49; // al
  __int64 v50; // rcx
  VIDMM_GLOBAL *v51; // rcx
  char v52; // dl
  char *v53; // rdi
  char v54; // al
  _QWORD *v55; // rsi
  __int64 **v56; // rcx
  unsigned __int16 v57; // di
  __int64 v58; // rcx
  char v59; // [rsp+52h] [rbp-47h]
  char v60; // [rsp+53h] [rbp-46h] BYREF
  char v61; // [rsp+54h] [rbp-45h]
  bool v62; // [rsp+55h] [rbp-44h] BYREF
  bool v63; // [rsp+56h] [rbp-43h] BYREF
  int v64; // [rsp+58h] [rbp-41h]
  struct VIDMM_PAGING_QUEUE *v65; // [rsp+60h] [rbp-39h]
  struct VIDMM_PAGING_QUEUE_PACKET *v66; // [rsp+68h] [rbp-31h] BYREF
  struct VIDMM_ALLOC *v67; // [rsp+70h] [rbp-29h] BYREF
  struct VIDMM_DEVICE *v68; // [rsp+78h] [rbp-21h] BYREF
  int ThreadInformation; // [rsp+80h] [rbp-19h] BYREF
  __int64 v70; // [rsp+88h] [rbp-11h]
  struct VIDMM_DEVICE *v71; // [rsp+90h] [rbp-9h]
  LARGE_INTEGER v72; // [rsp+98h] [rbp-1h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v74; // [rsp+A8h] [rbp+Fh]
  char v75; // [rsp+100h] [rbp+67h]
  bool v76; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int8 v77; // [rsp+110h] [rbp+77h]
  struct VIDMM_PAGING_QUEUE *v78; // [rsp+118h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)StartContext;
  CurrentThread = KeGetCurrentThread();
  v70 = v1;
  *((_QWORD *)StartContext + 1) = CurrentThread;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 15LL);
  v4 = 0;
  ThreadInformation = 1;
  ZwSetInformationThread(
    (HANDLE)0xFFFFFFFFFFFFFFFELL,
    ThreadCpuAccountingInformation|ThreadIsIoPending,
    &ThreadInformation,
    4u);
  v5 = 0LL;
  KeWaitForSingleObject((PVOID)(*((_QWORD *)StartContext + 3) + 24LL), Executive, 0, 0, 0LL);
  VidMmSetWorkerThreadStatus((__int64 *)StartContext, 1);
  v74 = *((_QWORD *)StartContext + 3);
  v6 = 0;
  v59 = 0;
  v7 = 0;
  v75 = 0;
  v62 = 0;
  Object = (PVOID)(v74 + 24);
  *((_QWORD *)StartContext + 16) = 0x8000000000000000uLL;
  KeEnterCriticalRegion();
  v8 = (unsigned __int64 *)(StartContext + 160);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)StartContext + 20, 0);
  *((_QWORD *)StartContext + 21) = KeGetCurrentThread();
  do
  {
LABEL_3:
    *((_QWORD *)StartContext + 2) = 0LL;
    if ( v4 || v6 || v7 )
    {
      *((_QWORD *)StartContext + 16) = 0LL;
    }
    v72 = *(LARGE_INTEGER *)(StartContext + 128);
    if ( v72.QuadPart == 0x8000000000000000uLL )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        v9 = (_QWORD *)WdLogNewEntry5_WdTrace(0x8000000000000000uLL);
        v9[3] = v4;
        v9[4] = v6;
        v9[5] = v7;
        WdLogGlobalForLineNumber = 3051;
      }
    }
    else
    {
      v5 = &v72;
    }
    v6 = 0;
    *((_QWORD *)StartContext + 21) = 0LL;
    ExReleasePushLockExclusiveEx(v8, 0);
    KeLeaveCriticalRegion();
    ++*((_QWORD *)StartContext + 14);
    v10 = KeWaitForMultipleObjects(2u, &Object, WaitAny, Executive, 0, 0, v5, 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v8, 0);
    *((_QWORD *)StartContext + 21) = KeGetCurrentThread();
    *(_QWORD *)(v1 + 4568) = VidMmiQuerySystemTime();
    VIDMM_GLOBAL::ResetCleanupCounters((VIDMM_GLOBAL *)v1, 0);
    v7 = 0;
    v63 = 0;
    v14 = 0;
    v61 = 0;
    v68 = 0LL;
    v78 = 0LL;
    v66 = 0LL;
    v64 = 0;
    v77 = 0;
    if ( v10 )
    {
      if ( v10 == STATUS_TIMEOUT )
      {
        v5 = 0LL;
        if ( g_IsInternalReleaseOrDbg )
        {
          v12 = WdLogNewEntry5_WdTrace(v12);
          *(_QWORD *)(v12 + 24) = *((_QWORD *)StartContext + 16);
          WdLogGlobalForLineNumber = 3120;
        }
        goto LABEL_30;
      }
LABEL_27:
      v5 = 0LL;
      if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = (unsigned __int8)StartContext[212];
        WdLogGlobalForLineNumber = 3124;
      }
      v12 = 1LL;
      StartContext[214] = 0;
      v4 = 1;
      v75 = 1;
      goto LABEL_30;
    }
    if ( StartContext[213] == StartContext[212] )
    {
      goto LABEL_27;
    }
    v5 = 0LL;
    if ( g_IsInternalReleaseOrDbg )
    {
      v15 = WdLogNewEntry5_WdTrace(v12);
      v12 = 0LL;
      v4 = 1;
      v11 = (_QWORD *)(v15 + 24);
      do
      {
        v16 = (unsigned __int8)StartContext[v12 + 212];
        ++v12;
        *v11++ = v16;
      }
      while ( v12 < 2 );
      WdLogGlobalForLineNumber = 3094;
    }
    else
    {
      v4 = 1;
    }
    LOBYTE(v12) = StartContext[213];
    StartContext[214] = 1;
    if ( (_BYTE)v12 == 2 || (unsigned __int8)(v12 - 3) <= 2u )
    {
      KeWaitForSingleObject((PVOID)(v1 + 41344), Executive, 0, 0, 0LL);
      VIDMM_GLOBAL::ProcessReleaseResourceCommands((struct _KTHREAD **)v1);
    }
    else if ( (_BYTE)v12 == 1 )
    {
      VidMmSetWorkerThreadStatus((__int64 *)StartContext, 1);
    }
    v75 = 1;
LABEL_30:
    if ( *((_QWORD *)StartContext + 16) && (byte_14008C2C3 & 4) != 0 )
    {
      McTemplateK0iq_EtwWriteTransfer(v12, (__int64)v11, v13);
    }
    *((_QWORD *)StartContext + 16) = 0x8000000000000000uLL;
    VIDMM_GLOBAL::ProcessReleaseResourceCommands((struct _KTHREAD **)v1);
    if ( !v4 && !v59 && !v62 )
    {
      goto LABEL_163;
    }
    v18 = VidMmSelectPagingOperation((__int64)StartContext, &v78, &v66, (__int64 *)&v68);
    v21 = v68;
    v22 = v78;
    v23 = v66;
    v59 = v18;
    v65 = v78;
    if ( v68 )
    {
      if ( (byte_14008C2C3 & 4) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(v19, &EventVidMmSelectOperation, v20, *((_QWORD *)v68 + 3), v78, v66);
      }
      if ( v22 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = v22;
          WdLogGlobalForLineNumber = 3161;
        }
        if ( *((_BYTE *)v23 + 24) && *((_DWORD *)v23 + 12) == 206 )
        {
          *((_QWORD *)v23 + 18) = VidMmiQuerySystemTime();
        }
      }
      else if ( g_IsInternalReleaseOrDbg )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = v21;
        WdLogGlobalForLineNumber = 3171;
      }
      VidMmBeginOperation((LARGE_INTEGER *)StartContext, (LARGE_INTEGER)v21, (LARGE_INTEGER)v22, (LARGE_INTEGER)v23);
    }
LABEL_48:
    while ( 2 )
    {
      while ( 2 )
      {
        *((_QWORD *)StartContext + 27) = 0LL;
        ++*((_DWORD *)StartContext + 88);
        v67 = 0LL;
        v76 = 0;
        *((_QWORD *)StartContext + 28) = 0LL;
        *((_QWORD *)StartContext + 29) = 0LL;
        StartContext[240] = 0;
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v19);
          WdLogGlobalForLineNumber = 3184;
        }
        LOBYTE(v78) = 0;
        v24 = 2;
        v60 = 2;
        if ( !v21
          || (VIDMM_DEVICE::GetBudgetAndVisibilityState(v21, (bool *)&v78, (enum VIDMM_BUDGET_PRIORITY_BAND *)&v60),
              v24 = v60,
              v25 = (char *)&unk_14006393C,
              v60 == 2) )
        {
          v25 = (char *)&unk_140063930;
        }
        v66 = (struct VIDMM_PAGING_QUEUE_PACKET *)&v25[48 * v14 + 24 * (unsigned __int8)v78];
        if ( v22 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(0LL);
            WdLogGlobalForLineNumber = 3200;
          }
          v26 = VidMmSubmitPacket(
                  (VIDMM_GLOBAL **)StartContext,
                  (__int64)v22,
                  (__int64)v23,
                  *((_BYTE *)v66 + 8),
                  &v76,
                  &v67);
          v27 = v26;
          if ( v26 == -1071775232 )
          {
            v27 = 0;
LABEL_65:
            if ( !*((_BYTE *)v23 + 24) )
            {
LABEL_69:
              VidMmReclaimPagingQueuePacket((struct VIDMM_WORKER_THREAD *)StartContext, v65, v23);
              if ( (*((_BYTE *)v21 + 312) & 7) == 1 )
              {
                v65 = 0LL;
                v22 = 0LL;
                v23 = 0LL;
                VidMmEndOperation((__int64)StartContext, 1u, 0);
                VidMmBeginOperation((LARGE_INTEGER *)StartContext, (LARGE_INTEGER)v21, 0LL, 0LL);
                v77 = 0;
                continue;
              }
              break;
            }
LABEL_66:
            if ( *((_DWORD *)v23 + 12) == 206 )
            {
              SystemTime = VidMmiQuerySystemTime();
              *((_QWORD *)v23 + 19) = SystemTime;
              if ( (__int64)(SystemTime - *((_QWORD *)v23 + 17)) > 1000000 )
              {
                VIDMM_COMMIT_TELEMETRY::Init(
                  (VIDMM_COMMIT_TELEMETRY *)(StartContext + 216),
                  (struct VIDMM_GLOBAL *)v1,
                  v21,
                  0LL);
                VIDMM_COMMIT_TELEMETRY::LogLongPagingPacket(v29, v23);
                *((_QWORD *)StartContext + 28) = 0LL;
                *((_QWORD *)StartContext + 29) = 0LL;
                *((_QWORD *)StartContext + 27) = 0LL;
                StartContext[240] = 0;
              }
            }
            goto LABEL_69;
          }
          if ( v23 && *((_BYTE *)v23 + 24) && (!v76 || *((_BYTE *)v23 + 128)) && *((_QWORD *)v23 + 9) )
          {
            v27 = 0;
            goto LABEL_66;
          }
          if ( v26 >= 0 )
          {
            goto LABEL_65;
          }
        }
        else
        {
          if ( v21 )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(0LL);
              WdLogGlobalForLineNumber = 3284;
            }
            v27 = VIDMM_DEVICE::Resume(v21, *((_BYTE *)v66 + 8), &v76, &v67);
            if ( v59 || *((_DWORD *)StartContext + 52) )
            {
              v75 = 1;
              break;
            }
          }
          else
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              WdLogNewEntry5_WdTrace(0LL);
              WdLogGlobalForLineNumber = 3300;
            }
            v27 = 0;
          }
          v75 = 0;
        }
        break;
      }
      if ( v21 && (byte_14008C2C3 & 4) != 0 )
      {
        McTemplateK0qqtqttp_EtwWriteTransfer(
          v76,
          *((unsigned __int8 *)v66 + 8),
          v24,
          v27,
          v14,
          (char)v78,
          v24,
          *((_BYTE *)v66 + 8),
          v76,
          (char)v67);
      }
      if ( v27 >= 0 )
      {
        goto LABEL_153;
      }
      if ( v77 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 54LL, (__int64)v21, (__int64)v65, (__int64)v23);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_203;
      }
      WdLogSingleEntry4(3LL, (__int64)v23, (__int64)v21, v27, v76);
      WdLogGlobalForLineNumber = 3340;
      v19 = 1LL;
      v61 = 1;
      if ( !v76 )
      {
LABEL_114:
        v22 = v65;
        goto LABEL_115;
      }
      while ( 1 )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v19);
          WdLogGlobalForLineNumber = 3348;
        }
        VIDMM_COMMIT_TELEMETRY::Init(
          (VIDMM_COMMIT_TELEMETRY *)(StartContext + 216),
          (struct VIDMM_GLOBAL *)v1,
          v21,
          v67);
        if ( (_BYTE)v78 == (_BYTE)v31 )
        {
          VIDMM_COMMIT_TELEMETRY::LogUnderBudgetButCantCommitEvent(v30, *((_BYTE *)v66 + 8));
          v31 = 0LL;
        }
        v71 = v31;
        v32 = VidMmHandleRecoverablePageInFailure((union _LARGE_INTEGER *)StartContext, v21, (__int64)v67);
        if ( !v32 )
        {
          if ( !g_IsInternalReleaseOrDbg )
          {
            v14 = v64;
            goto LABEL_129;
          }
          WdLogNewEntry5_WdTrace(v19);
          WdLogGlobalForLineNumber = 3371;
          goto LABEL_144;
        }
        if ( v32 == -1071775484 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v19);
            WdLogGlobalForLineNumber = 3378;
          }
          v41 = v21;
          v42 = v71;
          v43 = v71;
          if ( (*((_BYTE *)v21 + 312) & 7) == 0 && VIDMM_DEVICE::IsBetterYieldCandidate(v68, v71) )
          {
            v42 = v21;
            v41 = v43;
          }
          VIDMM_DEVICE::Yield(v41, v42);
          if ( v42 == v21 )
          {
            v21 = v68;
            v1 = v70;
LABEL_144:
            v14 = v64;
            v22 = v65;
            goto LABEL_48;
          }
          if ( v65 )
          {
            VidMmRewindPagingQueuePacket((struct VIDMM_WORKER_THREAD *)StartContext, v65, v23);
          }
          v1 = v70;
          VidMmSetWorkerThreadTimeout((__int64)StartContext, *(_QWORD *)(v70 + 4568) - *((_QWORD *)v42 + 28), 8);
          v6 = 0;
          v7 = 0;
LABEL_201:
          v4 = v75;
          v8 = (unsigned __int64 *)(StartContext + 160);
LABEL_2:
          v5 = 0LL;
          goto LABEL_3;
        }
        v19 = (*((_DWORD *)v67 + 8) >> 2) & 0x3F;
        v33 = *(char **)(*(_QWORD *)(v1 + 40328) + 8 * v19);
        if ( (**((_DWORD **)v67 + 12) & 0x20000) != 0
          && *((_BYTE *)v23 + 24)
          && *((_DWORD *)v23 + 12) == 203
          && *((_DWORD *)v23 + 20) == 5
          && v33[573] >= 0 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(v19);
            WdLogGlobalForLineNumber = 3469;
          }
          *((_DWORD *)v23 + 20) = 6;
LABEL_128:
          v64 = v14;
LABEL_129:
          v22 = v65;
          goto LABEL_48;
        }
        VIDMM_COMMIT_TELEMETRY::LogNoCandidatesToSuspendFound(
          (VIDMM_COMMIT_TELEMETRY *)(StartContext + 216),
          *((_BYTE *)v66 + 8));
        v19 = 0LL;
        if ( v24 )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            WdLogNewEntry5_WdTrace(0LL);
            WdLogGlobalForLineNumber = 3485;
          }
          --v24;
          goto LABEL_112;
        }
        if ( (*(unsigned __int8 (__fastcall **)(char *, _QWORD))(*(_QWORD *)v33 + 176LL))(
               v33,
               *(unsigned int *)(***(_QWORD ***)v67 + 40LL)) )
        {
          goto LABEL_128;
        }
        WdLogSingleEntry2(1LL, (__int64)v21, (__int64)v23);
        WdLogGlobalForLineNumber = 3509;
        DxgkLogInternalTriageEvent(
          v34,
          0x40000LL,
          v35,
          (__int64)L"WORKER_THREAD: Unrecoverable page in failure. Device=0x%p, PagingQueuePacket=0x%p",
          (__int64)v21,
          (__int64)v23,
          0LL,
          0LL);
        if ( !dword_14008C6A4 || KdRefreshDebuggerNotPresent() )
        {
          goto LABEL_136;
        }
        v36 = *(_QWORD *)(*(_QWORD *)v67 + 8LL);
        IsProcessCommitRelinquished = PsIsProcessCommitRelinquished(*(_QWORD *)(v36 + 16));
        if ( g_UnrecoverablePagingFailureDebugMode )
        {
          break;
        }
        if ( IsProcessCommitRelinquished )
        {
          goto LABEL_132;
        }
        v22 = v65;
        v38 = "\n"
              "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
              "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
              "Paging operation type: Failure to process paging packet \"?? ((dxgmms2!VIDMM_PAGING_QUEUE_PACKET*)0x%p)\"\n"
              "from paging queue \"?? ((dxgmms2!VIDMM_PAGING_QUEUE*)0x%p)\".\n";
        if ( !v23 )
        {
          v38 = "\n"
                "Video memory manager cannot ensure forward progress on this paging operation, and the device\n"
                "\"?? ((dxgmms2!VIDMM_DEVICE*)0x%p)\" will be placed in error.\n"
                "Paging operation type: Failure to resume device\n";
        }
        DbgPrintEx(0x65u, 0, v38, v21, v23, v65);
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "We broke into the debugger to allow a chance for debugging this issue.\n"
          "\n"
          "To disable debug breaks on unrecoverable paging packet failures, run \"?? dxgmms2!g_UnrecoverablePagingFailure"
          "DebugMode=1\"\n"
          "or \"ed 0x%p 1\"\n"
          "To re-attempt the failed paging packet execution for debugging purposes, run \"?? dxgmms2!g_UnrecoverablePagin"
          "gFailureDebugMode=2\"\n"
          "or \"ed 0x%p 2\"\n"
          "To re-attempt the suspend attempt for debugging purposes, run \"?? dxgmms2!g_UnrecoverablePagingFailureDebugMo"
          "de=3\"\n"
          "or \"ed 0x%p 3\"\n"
          "!!! Note that option 2 will result in an unrecoverable machine state that should be rebooted after stepping th"
          "rough the code is done.!!!\n"
          "\n",
          (const void *)&g_UnrecoverablePagingFailureDebugMode,
          (const void *)&g_UnrecoverablePagingFailureDebugMode,
          (const void *)&g_UnrecoverablePagingFailureDebugMode);
        __debugbreak();
        if ( g_UnrecoverablePagingFailureDebugMode == 2 )
        {
          v64 = v14;
          goto LABEL_48;
        }
        if ( g_UnrecoverablePagingFailureDebugMode != 3 )
        {
          goto LABEL_135;
        }
LABEL_112:
        v64 = v14;
        if ( !v76 )
        {
          v19 = 1LL;
          goto LABEL_114;
        }
      }
      if ( IsProcessCommitRelinquished )
      {
LABEL_132:
        v40 = *(_QWORD *)(v36 + 72);
        if ( v40 && !*(_BYTE *)(v40 + 572) )
        {
          DbgPrintEx(
            0x65u,
            0,
            "\n"
            "We broke in to the debugger as a unrecoverable paging failure occurred after a process had its\n"
            "virtual address space torn down, yet we do not detect ourselves in the frozen state for that process.\n"
            "DXGPROCESS 0x%I64p and Mm should be inspected for how we reached this state.\n");
          __debugbreak();
          v22 = v65;
          goto LABEL_135;
        }
      }
LABEL_136:
      v22 = v65;
LABEL_135:
      v19 = 1LL;
LABEL_115:
      v77 = 1;
      v39 = v21;
      if ( v22 && *((_BYTE *)v23 + 24) )
      {
        *((_BYTE *)v23 + 128) = 1;
        if ( !*((_QWORD *)v23 + 9) )
        {
          v39 = (struct VIDMM_DEVICE *)*((_QWORD *)v23 + 7);
          if ( !v39 )
          {
            v39 = *(struct VIDMM_DEVICE **)(*((_QWORD *)v23 + 8) + 8LL);
            goto LABEL_120;
          }
LABEL_121:
          v19 = *((_QWORD *)v39 + 4);
          if ( v19 )
          {
            VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v19, 12, 0LL);
          }
        }
      }
      else
      {
LABEL_120:
        if ( v39 )
        {
          goto LABEL_121;
        }
      }
      if ( v76 )
      {
        v14 = 0;
        v64 = 0;
        continue;
      }
      break;
    }
    if ( v22 )
    {
      VidMmReclaimPagingQueuePacket((struct VIDMM_WORKER_THREAD *)StartContext, v22, v23);
    }
LABEL_153:
    VidMmEndOperation((__int64)StartContext, 1u, v77);
    if ( StartContext[213] == 1 )
    {
      v44 = VIDMM_GLOBAL::CheckForMemoryBudgetThresholdChanges((VIDMM_GLOBAL *)v1);
      if ( (unsigned __int8)v61 | v44 )
      {
        VIDMM_GLOBAL::RequestNewBudget((VIDMM_GLOBAL *)v1, 0);
      }
      VIDMM_GLOBAL::HandlePromotionCandidates((VIDMM_GLOBAL *)v1, &v62);
      v5 = 0LL;
      if ( VIDMM_GLOBAL::IsPenaltyBoxEmpty(v1) )
      {
        v4 = v75;
      }
      else
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v17);
          WdLogGlobalForLineNumber = 3709;
        }
        v4 = 1;
        v75 = 1;
      }
      v6 = 0;
      v7 = 0;
    }
    else
    {
      v4 = v75;
      v5 = 0LL;
      v6 = 0;
      v7 = 0;
    }
LABEL_163:
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v17);
      WdLogGlobalForLineNumber = 3715;
    }
    v45 = StartContext[212];
    v46 = StartContext + 212;
    if ( v45 != 4 && v45 != 3 && v45 != 5 )
    {
      if ( dword_14008C588 && !*((_DWORD *)DXGGLOBAL::GetGlobal() + 526) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v46);
          WdLogGlobalForLineNumber = 3723;
        }
        v49 = VIDMM_GLOBAL::RecalculateBudget((VIDMM_GLOBAL *)v1, v47, v48);
        VIDMM_GLOBAL::HandleTrimWnf((VIDMM_GLOBAL *)v1, v49);
      }
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v46);
        WdLogGlobalForLineNumber = 3734;
      }
      VIDMM_GLOBAL::ProcessPendingOfferList((struct _KTHREAD **)v1);
      if ( VIDMM_GLOBAL::UnderCleanupLimit((VIDMM_GLOBAL *)v1) )
      {
        if ( g_IsInternalReleaseOrDbg )
        {
          WdLogNewEntry5_WdTrace(v50);
          WdLogGlobalForLineNumber = 3739;
        }
        VIDMM_GLOBAL::ProcessOfferLists((struct _KTHREAD **)v1);
        *(_QWORD *)(v1 + 3728) = v1 + 3720;
        *(_QWORD *)(v1 + 3720) = v1 + 3720;
        VIDMM_GLOBAL::CleanupMarkedForEvictionAllocations((VIDMM_GLOBAL *)v1);
      }
      if ( !v4 )
      {
        if ( g_Feature_Largify64KBPrototype )
        {
          DoUpgrade64KPages((struct VIDMM_WORKER_THREAD *)StartContext);
        }
        if ( !VIDMM_GLOBAL::UnderCleanupLimit((VIDMM_GLOBAL *)v1) )
        {
          VIDMM_GLOBAL::ResetCleanupCounters(v51, 1);
          v7 = 1;
        }
      }
      v52 = 0;
      if ( StartContext[213] == 6 || *(_DWORD *)(*(_QWORD *)StartContext + 6984LL) )
      {
        v52 = 1;
      }
      VidMmProcessPendingTerminations((KSPIN_LOCK **)StartContext, v52, &v63);
      VIDMM_GLOBAL::CheckMemorySegmentsFState((VIDMM_GLOBAL *)v1);
      v6 = v63;
      v46 = StartContext + 212;
    }
    v8 = (unsigned __int64 *)(StartContext + 160);
  }
  while ( v4 );
  v53 = StartContext + 213;
  v54 = StartContext[213];
  if ( v54 == *v46 )
  {
    goto LABEL_199;
  }
  if ( v54 == 5 )
  {
    v55 = *(_QWORD **)(v1 + 45112);
    if ( v55 != (_QWORD *)(v1 + 45112) )
    {
      do
      {
        v56 = (__int64 **)(v55 - 25);
        if ( !*(v55 - 2) && v56[3] )
        {
          VIDMM_DEVICE::Suspend(v56, 1, 0);
        }
        v55 = (_QWORD *)*v55;
      }
      while ( v55 != (_QWORD *)(v1 + 45112) );
      v1 = v70;
      v53 = StartContext + 213;
    }
    v4 = v75;
  }
  VidMmSetWorkerThreadStatus((__int64 *)StartContext, *v53);
  if ( *v53 != 2 )
  {
LABEL_199:
    v8 = (unsigned __int64 *)(StartContext + 160);
    v57 = 0;
    if ( *(_DWORD *)(v1 + 6952) )
    {
      do
      {
        v58 = *(_QWORD *)(*(_QWORD *)(v1 + 40328) + 8LL * v57);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 144LL))(v58);
        ++v57;
      }
      while ( (unsigned int)v57 < *(_DWORD *)(v1 + 6952) );
      goto LABEL_201;
    }
    goto LABEL_2;
  }
LABEL_203:
  *((_QWORD *)StartContext + 21) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)StartContext + 20, 0);
  KeLeaveCriticalRegion();
  ObfDereferenceObject(*((PVOID *)StartContext + 1));
  PsTerminateSystemThread(0);
}
