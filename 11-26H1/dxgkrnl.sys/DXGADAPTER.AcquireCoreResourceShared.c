/*
 * XREFs of ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 * Callers:
 *     ?AcquireCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AdapterObjectSignalFence@DXGADAPTERSYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?CloseAdapter@DXGPROCESS@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkpCddSyncGPUAccess@@YAJPEAVDXGPROCESS@@IH@Z
 *     ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SignalFence@DXGSYNCOBJECT@@QEAAJ_KIW4SIGNAL_FENCE_HANDLE_TYPE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?SubmitPresentHistoryTokenPreparation@@YAJPEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTER@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAX_N@Z
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentStats
 *     DxgkGetScanLine
 *     DxgkLock
 *     DxgkLock2
 *     DxgkMapGpuVirtualAddress
 *     DxgkOfferAllocations
 *     DxgkPresent
 *     DxgkQueryVideoMemoryInfo
 *     DxgkSubmitCommandToHwQueueInternal
 *     DxgkUnlock2
 *     DxgkWaitForVerticalBlankEventInternal
 *     EnforceDriverModelScalingPolicy
 * Callees:
 *     ??0DXGDEADLOCK_TRACKER@@QEAA@PEAVDXGADAPTER@@_N@Z
 *     ??1DXGDEADLOCK_TRACKER@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddD0LagTimeToLastActiveEntry@DripsBlockerTrackingHelper@@IEAAXXZ
 *     ?AddWakeUpCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@@Z
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?EtwProfilerTypeName@DripsBlockerTrackingHelper@@KAPEAGW4_DXGKETW_PROFILER_TYPE@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DpiRequestDevicePowerState
 *     DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqsz_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::AcquireCoreResourceShared(DXGADAPTER *this, const char *a2)
{
  struct DXGGLOBAL *Global; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rax
  char v14; // di
  __int64 v15; // r8
  int v16; // r15d
  __int64 v17; // r8
  ReferenceCounted *v18; // rsi
  bool v19; // zf
  __int64 v20; // rcx
  DXGGLOBAL *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct _EPROCESS *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  char *v27; // rax
  int v28; // eax
  __int64 v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // r9d
  struct DXGTHREAD *DxgThread; // rax
  __int64 v36; // r13
  __int64 v37; // r12
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r15
  __int64 v41; // rdi
  const wchar_t *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdi
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h]
  char v49; // [rsp+60h] [rbp-A0h]
  unsigned int v50; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v51[448]; // [rsp+70h] [rbp-90h] BYREF
  ReferenceCounted *v52; // [rsp+240h] [rbp+140h] BYREF
  int v53; // [rsp+250h] [rbp+150h]
  unsigned int v54; // [rsp+258h] [rbp+158h] BYREF

  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)this + 21)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4080;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!ExIsResourceAcquiredSharedLite(m_pCoreResource)",
      4080LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  Global = DXGGLOBAL::GetGlobal();
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  v8 = *((_QWORD *)this + 29);
  v9 = CurrentProcess;
  if ( v8 )
  {
    if ( CurrentProcess )
    {
      if ( *((_DWORD *)Global + 526) && *((_BYTE *)Global + 304360) )
      {
        v30 = (__int64)Global + 2112;
        LOBYTE(v48) = 0;
        v47 = (__int64)Global + 2112;
        if ( Global == (struct DXGGLOBAL *)-2112LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 622;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
          v30 = v47;
        }
        if ( *(struct _KTHREAD **)(v30 + 24) == KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 629;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
        }
        v31 = v47;
        KeEnterCriticalRegion();
        if ( *(struct _KTHREAD **)(v31 + 24) == KeGetCurrentThread() )
        {
          if ( *(int *)(v31 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 504;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              504LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ++*(_DWORD *)(v31 + 32);
        }
        else
        {
          if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v31 + 8), 0) )
          {
            if ( bTracingEnabled )
            {
              v34 = *(_DWORD *)(v31 + 36);
              if ( v34 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"g", v33, v34);
              }
            }
            _InterlockedIncrement64((volatile signed __int64 *)(v31 + 16));
            ExAcquirePushLockExclusiveEx((PULONG_PTR)(v31 + 8), 0);
          }
          if ( *(_QWORD *)(v31 + 24) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 530;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL == m_OwningThread",
              530LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( *(_DWORD *)(v31 + 32) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 531;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"0 == m_OwnerAcquireCount",
              531LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_QWORD *)(v31 + 24) = KeGetCurrentThread();
          *(_DWORD *)(v31 + 32) = 1;
        }
        LOBYTE(v48) = 1;
        v53 = -1;
        v52 = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v52) >= 0 )
        {
          DxgThread = v52;
          if ( v52 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v52 = DxgThread) != 0LL) )
          {
            v53 = *((_DWORD *)DxgThread + 14);
          }
        }
        *((_BYTE *)Global + 304409) = 0;
        DripsBlockerTrackingHelper::AddD0LagTimeToLastActiveEntry((struct DXGGLOBAL *)((char *)Global + 2280));
        if ( *((_BYTE *)Global + 304360) )
        {
          v50 = 0;
          v54 = 0;
          LOBYTE(v52) = 0;
          if ( (int)DripsBlockerTrackingHelper::DoGetProcessEntry(
                      (__int64)Global + 2280,
                      v8,
                      a2,
                      v9,
                      v53,
                      &v50,
                      &v54,
                      (__int64)&v52) >= 0
            && !(_BYTE)v52 )
          {
            v36 = v54;
            v37 = v50;
            v38 = 4720LL * v50;
            v39 = v38 + 72 * (v54 + 2LL);
            ++*(_DWORD *)((char *)Global + v39 + 2280);
            v40 = v38 + 72 * v36;
            ++*(_DWORD *)((char *)Global + v40 + 2428);
            *(_DWORD *)((char *)Global + v40 + 2456) += *((_BYTE *)Global + 304384) != 0;
            if ( *(_DWORD *)((char *)Global + v39 + 2280) == 1 )
            {
              if ( !*((_BYTE *)Global + v40 + 2392) && !*((_BYTE *)Global + 304384) )
              {
                v41 = 72 * v36 + 4720 * v37;
                *(LARGE_INTEGER *)((char *)Global + v41 + 2400) = KeQueryPerformanceCounter(0LL);
                *((_BYTE *)Global + v41 + 2392) = 1;
              }
              if ( bTracingEnabled )
              {
                LODWORD(v52) = 0;
                v42 = DripsBlockerTrackingHelper::EtwProfilerTypeName(*(_DWORD *)((char *)Global + v40 + 2452), &v52);
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                {
                  McTemplateK0qqsz_EtwWriteTransfer(
                    (__int64)Global + 4720 * v37 + 2288,
                    v43,
                    v44,
                    v37,
                    v36,
                    (const char *)Global + 4720 * v37 + 2288,
                    v42);
                }
              }
            }
          }
        }
        if ( (_BYTE)v48 )
        {
          v45 = v47;
          LOBYTE(v48) = 0;
          if ( *(struct _KTHREAD **)(v47 + 24) != KeGetCurrentThread() )
          {
            WdLogSingleEntry5(0LL, 275LL, 4LL, v47, 0LL, 0LL);
            WdLogGlobalForLineNumber = 553;
          }
          if ( *(int *)(v45 + 32) <= 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 556;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_OwnerAcquireCount > 0",
              556LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v19 = (*(_DWORD *)(v45 + 32))-- == 1;
          if ( v19 )
          {
            *(_QWORD *)(v45 + 24) = 0LL;
            ExReleasePushLockExclusiveEx((PULONG_PTR)(v45 + 8), 0);
          }
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 510;
    }
  }
  else
  {
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 504;
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0) )
  {
    if ( bTracingEnabled )
    {
      v12 = *((_DWORD *)this + 32);
      if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, v12);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 30);
  if ( *((_DWORD *)this + 40) == 1 )
  {
    LODWORD(v47) = -1;
    v48 = 0LL;
    if ( (qword_1401684C0 & 2) != 0 )
    {
      v49 = 1;
      LODWORD(v47) = 8013;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerEnter, v11, 8013);
      }
    }
    else
    {
      v49 = 0;
    }
    DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v47, 8013);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)this + 9);
    if ( *((_DWORD *)this + 50) == 1 )
    {
      v21 = DXGGLOBAL::GetGlobal();
      v24 = (struct _EPROCESS *)PsGetCurrentProcess(v23, v22);
      DXGGLOBAL::AddWakeUpCoreDripsBlockerTracking(v21, *((_QWORD *)this + 29), v24);
      DpiRequestDevicePowerState(*((_QWORD *)this + 27), 1, 0);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 22);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v47);
    if ( v49 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v47);
    }
    v14 = 1;
  }
  else
  {
    v13 = *((_QWORD *)this + 27);
    v14 = 0;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v13 + 64) + 4232LL));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 30);
  ExReleasePushLockSharedEx((PULONG_PTR)this + 13, 0);
  KeLeaveCriticalRegion();
  if ( bTracingEnabled
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v46) = 0;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPreAcquireAdapterLock, v15, this, v46);
  }
  if ( !ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 0) )
  {
    DXGDEADLOCK_TRACKER::DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)v51, this, v14);
    ExAcquireResourceSharedLite(*((PERESOURCE *)this + 21), 1u);
    DXGDEADLOCK_TRACKER::~DXGDEADLOCK_TRACKER((DXGDEADLOCK_TRACKER *)v51);
  }
  *((_DWORD *)this + 1257) = 0;
  v16 = -1;
  v52 = 0LL;
  if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v52) >= 0 )
  {
    v18 = v52;
    if ( v52 )
    {
LABEL_21:
      v16 = *((_DWORD *)v18 + 14);
      goto LABEL_22;
    }
    v27 = (char *)ExAllocateFromLookasideListEx(&g_DxgkThreadLookasideList);
    v18 = (ReferenceCounted *)v27;
    if ( v27 )
    {
      *((_QWORD *)v27 + 3) = 0LL;
      *(_QWORD *)v27 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
      *((_DWORD *)v27 + 2) = 1;
      *(_QWORD *)v27 = &DXGTHREAD::`vftable';
      *((_QWORD *)v27 + 5) = &DXGTHREAD::m_LockOrderTrackerUpperBound;
      strcpy(v27 + 32, "DxgT");
      *((_QWORD *)v27 + 6) = 0LL;
      *((_DWORD *)v27 + 14) = -1;
      *((_QWORD *)v27 + 2) = KeGetCurrentThread();
      v28 = PsTlsSetValue(g_DxgkThreadTlsId, (__int64)v27);
      v29 = v28;
      if ( v28 >= 0 )
      {
        ++dword_14016AD40;
        ++dword_14016AD3C;
        goto LABEL_41;
      }
      ReferenceCounted::Release(v18);
      WdLogSingleEntry2(2LL, (__int64)v18, v29);
      WdLogGlobalForLineNumber = 531;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to set thread PsTls for DXGTHREAD 0xI64x (Status = 0xI64x).",
        (__int64)v18,
        v29,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(6LL, (__int64)KeGetCurrentThread());
      WdLogGlobalForLineNumber = 514;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGTHREAD for thread 0xI64x.",
        (__int64)KeGetCurrentThread(),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = 0LL;
LABEL_41:
    v52 = v18;
    if ( !v18 )
    {
      goto LABEL_22;
    }
    goto LABEL_21;
  }
LABEL_22:
  v19 = bTracingEnabled == 0;
  *((_DWORD *)this + 1258) = v16;
  if ( !v19
    && (qword_1401684C0 & 0x1000000) != 0
    && (qword_1401684C0 & 0x2000) == 0
    && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000000LL) != 0 )
  {
    LODWORD(v46) = 1;
    McTemplateK0pt_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &EventPostAcquireAdapterLock, v17, this, v46);
  }
  if ( *((_DWORD *)this + 50) == 1 )
  {
    v20 = *(_QWORD *)(*((_QWORD *)this + 27) + 64LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 4232), 0xFFFFFFFF) == 1 )
    {
      DpiScheduleDelayedDevicePowerRequiredAtPassiveLevel(v20);
    }
  }
}
