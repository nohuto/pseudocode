/*
 * XREFs of ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callers:
 *     ??1DXGPROCESS@@MEAA@XZ
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 *     ?ResetVirtualFunction@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_RESETVIRTUALFUNCTION@@@Z
 * Callees:
 *     ??0CEnsureCurrentDxgProcess@@QEAA@PEAVDXGPROCESS@@E@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1CEnsureCurrentDxgProcess@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?BuildEntryHandle@HMGRTABLE@@QEAAII@Z
 *     ?Destroy@DXGK_TRANSPORT_BUFFER@@QEAAXXZ
 *     ?DestroyCopyProtection@ADAPTER_DISPLAY@@QEAAJII@Z
 *     ?DestroyDevice@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 *     ?DisconnectDisplayBroker@DispBrokerClient@@QEAAXXZ
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?FlushDevicesForTermination@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetEntryObject@HMGRTABLE@@QEAAPEAXI@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?Leave@DXGCRITICALREGION@@QEAAXXZ
 *     ?PauseVmBusChannels@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?ProcessPendingProcessTerminate@OUTPUTDUPL_MGR@@QEAAXXZ
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?ReleaseVidPnSourceOwners@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RemoveCopyProtection@DXGPROCESS@@QEAAXPEAVDXGCOPYPROTECTION@@@Z
 *     ?ResetVirtualMachine@DXGPROCESSVMWP@@QEAAXXZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?SetVmSyncObject@DXGSYNCOBJECT@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?SignalAbandoned@DXGKEYEDMUTEX@@QEAAXIH@Z
 *     ?VailGuestDisconnect@DXGSESSIONDATA@@QEAAJXZ
 *     ?VmBusSendDestroyProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkDestroyCsrssProcess
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     OutputDuplProcessTerminateForSession
 *     OutputDuplProcessTerminateForWddm
 *     VidMmTerminateProcessX
 *     VidSchTerminateProcessX
 */

void __fastcall DXGPROCESS::Destroy(DXGPROCESS *this, struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2, char a3)
{
  int v3; // eax
  char v4; // r12
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _KPROCESS *CurrentProcess; // rax
  NTSTATUS ProcessExitStatus; // ebx
  unsigned int CurrentProcessSessionId; // eax
  _QWORD *v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // r9
  unsigned __int64 *v19; // rsi
  const char *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  const char *v25; // rdx
  unsigned __int64 *v26; // rcx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // rbx
  __int64 v32; // rsi
  __int64 v33; // r14
  DXGVIRTUALMACHINE *v34; // rcx
  DXGVIRTUALMACHINE *v35; // rcx
  int v36; // edx
  unsigned int v37; // ecx
  unsigned int i; // esi
  int v39; // eax
  int v40; // eax
  struct DXGPROTECTEDSESSION *EntryObject; // rbx
  unsigned int v42; // eax
  __int64 v43; // rbx
  DXGKEYEDMUTEX *v44; // rcx
  __int64 v45; // rdx
  DXGSYNCOBJECT *v46; // rbx
  unsigned int v47; // r15d
  PERESOURCE *v48; // rax
  struct DXGGLOBAL *v49; // rax
  unsigned int j; // esi
  int v51; // eax
  unsigned int v52; // ebx
  DXGSHAREDVMOBJECT *v53; // rax
  struct DXGPROCESS *v54; // rbx
  unsigned int v55; // ebx
  int EntryType; // eax
  DXGK_TRANSPORT_BUFFER *v57; // rax
  unsigned int v58; // eax
  DXGGLOBAL *v59; // rax
  DXGGLOBAL *v60; // rax
  DXGSESSIONDATA *v61; // rax
  __int64 v62; // rdx
  __int64 v63; // r8
  struct DXGGLOBAL *v64; // rax
  int v65; // eax
  struct DXGGLOBAL *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rcx
  struct DXGGLOBAL *v69; // rax
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  _BYTE v72[12]; // [rsp+54h] [rbp-ACh] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v74[160]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *((_DWORD *)this + 102);
  v4 = 0;
  if ( (v3 & 4) != 0 && (v3 & 0x100) == 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      DispBrokerClient::DisconnectDisplayBroker((struct DXGSESSIONDATA *)((char *)SessionData + 18984));
    }
    Interval.QuadPart = 0LL;
    CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v11, v10);
    ProcessExitStatus = PsGetProcessExitStatus(CurrentProcess);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, ProcessExitStatus, 0, 0, 0LL);
  }
  while ( *((_DWORD *)this + 106) )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v72[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v72);
  if ( (*((_BYTE *)this + 408) & 1) != 0 && (*((_DWORD *)this + 102) & 0x100) == 0 )
  {
    DxgkDestroyCsrssProcess();
  }
  v15 = (_QWORD *)((char *)this + 320);
  if ( (_QWORD *)*v15 != v15 )
  {
    if ( !a3 )
    {
      DXGPROCESS::ReleaseVidPnSourceOwners(this, a2);
    }
    while ( (_QWORD *)*v15 != v15 )
    {
      v16 = (*v15 - 24LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*v15 >> 64);
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 0x10) + 16LL);
      OutputDuplProcessTerminateForWddm((PERESOURCE *)v17, *(PERESOURCE **)(v16 + 0x768));
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v74, v16, 2, v18, 0);
      v19 = *(unsigned __int64 **)(v17 + 3240);
      if ( *(_DWORD *)(v16 + 464) == 2 )
      {
        v4 = 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v19 + 6, 0);
        v19[7] = (unsigned __int64)KeGetCurrentThread();
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v19 + 3, 0);
        v19[4] = (unsigned __int64)KeGetCurrentThread();
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v74, v20);
      if ( !*(_QWORD *)(v17 + 3240) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2166;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsRenderAdapter()",
          2166LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL) + 200LL) == 4 )
      {
        v21 = v16 + 32;
        v22 = (v16 + 24) & -(__int64)(v16 != 0);
        if ( !v16 )
        {
          v21 = 8LL;
        }
        v23 = *(_QWORD *)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || (v24 = *(_QWORD **)v21, *v24 != v22) )
        {
          __fastfail(3u);
        }
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
      }
      else
      {
        if ( *(_DWORD *)(v16 + 608) == 1 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v74);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)&Interval,
            (struct DXGADAPTER *)v17,
            1);
          if ( *(_DWORD *)(v17 + 200) == 1 )
          {
            DXGDEVICE::FlushScheduler((_QWORD *)v16, 4, 0xFFFFFFFD, 0);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Interval);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v74, v25);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Interval);
        }
        ADAPTER_RENDER::DestroyDevice(*(DXGADAPTER ***)(v17 + 3240), (struct DXGDEVICE *)v16, 0LL);
      }
      if ( v4 )
      {
        v4 = 0;
        v26 = v19 + 6;
        v19[7] = 0LL;
      }
      else
      {
        v4 = 0;
        v26 = v19 + 3;
        v19[4] = 0LL;
      }
      ExReleasePushLockExclusiveEx(v26, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v74);
    }
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessPendingProcessTerminate(RemoteOutputDuplMgr);
  }
  else
  {
    WdLogNewEntry5_WdTrace(v29, v28, v30);
    WdLogGlobalForLineNumber = 3071;
  }
  OutputDuplProcessTerminateForSession();
  v31 = (_QWORD *)((char *)this + 344);
  if ( (_QWORD *)*v31 != v31 )
  {
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)this + 360));
    while ( (_QWORD *)*v31 != v31 )
    {
      v32 = (*v31 - 24LL) & -(__int64)(*v31 != 0LL);
      v33 = *(_QWORD *)(*(_QWORD *)(v32 + 0x10) + 16LL);
      COREACCESS::COREACCESS((COREACCESS *)&Interval, (struct DXGADAPTER *const)v33);
      COREACCESS::AcquireShared((COREACCESS *)&Interval, 0LL);
      if ( !*(_QWORD *)(v33 + 3232) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2241;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->IsDisplayAdapter()",
          2241LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v33 + 200) == 4 )
      {
        DXGPROCESS::RemoveCopyProtection((struct _KTHREAD **)this, (struct DXGCOPYPROTECTION *)v32);
      }
      else
      {
        ADAPTER_DISPLAY::DestroyCopyProtection(
          *(DXGADAPTER ***)(v33 + 3232),
          *(_DWORD *)(v32 + 52),
          *(_DWORD *)(v32 + 48));
      }
      COREACCESS::~COREACCESS((COREACCESS *)&Interval);
    }
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)this + 360));
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 )
  {
    v34 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v34 )
    {
      DXGVIRTUALMACHINE::FlushDevicesForTermination(v34);
    }
    v35 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v35 )
    {
      DXGVIRTUALMACHINE::PauseVmBusChannels(v35);
    }
  }
  v36 = *((_DWORD *)this + 75);
  v37 = *((_DWORD *)this + 74);
  if ( v36 != v37 && v37 )
  {
    for ( i = 0; i < v37; ++i )
    {
      v39 = HMGRTABLE::GetEntryType((__int64)this + 280, i) - 8;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          if ( v40 == 5 )
          {
            EntryObject = (struct DXGPROTECTEDSESSION *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
            v42 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
            DXGPROTECTEDSESSION::DestroyProtectedSession(EntryObject, v42);
          }
        }
        else
        {
          HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
          v43 = (unsigned int)HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
          DXGKEYEDMUTEX::SignalAbandoned(v44, v43);
          if ( !DXGKEYEDMUTEX::DestroyHandle((unsigned int)v43, v45) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2324;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 2324LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      else
      {
        v46 = (DXGSYNCOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
        v47 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
        if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
        {
          v49 = DXGGLOBAL::GetGlobal();
          DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Interval, v49, 0);
          DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)&Interval);
          DXGSYNCOBJECT::SetVmSyncObject(v46, 0LL);
          *((_DWORD *)v46 + 20) = 0;
          DXGPROCESS::FreeHandleSafe(this, v47);
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Interval);
        }
        else
        {
          v48 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::DestroySyncObject(v48, v46, v47);
        }
      }
      v37 = *((_DWORD *)this + 74);
    }
    v36 = *((_DWORD *)this + 75);
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 && v36 != v37 && v37 )
  {
    for ( j = 0; j < v37; ++j )
    {
      v51 = HMGRTABLE::GetEntryType((__int64)this + 280, j) - 12;
      if ( v51 )
      {
        if ( v51 == 1 )
        {
          v52 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), j);
          v53 = (DXGSHAREDVMOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), j);
          DXGSHAREDVMOBJECT::ReleaseReference(v53);
          DXGPROCESS::FreeHandleSafe(this, v52);
        }
      }
      else
      {
        v54 = (struct DXGPROCESS *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), j);
        if ( (*((_DWORD *)v54 + 102) & 0x100) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2363;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pProcess->IsVmProcess()",
            2363LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)&Interval, v54, 1);
        DXGPROCESS::DestroyDxgProcess(v54);
        CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)&Interval);
      }
      v37 = *((_DWORD *)this + 74);
    }
  }
  if ( *((_DWORD *)this + 75) != v37 && v37 )
  {
    v55 = 0;
    do
    {
      EntryType = HMGRTABLE::GetEntryType((__int64)this + 280, v55);
      if ( EntryType == 1 )
      {
        v58 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v55);
        DXGADAPTER::DestroyHandle((struct _KTHREAD **)this, v58);
      }
      else if ( EntryType == 20 )
      {
        v57 = (DXGK_TRANSPORT_BUFFER *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v55);
        if ( *((_BYTE *)v57 + 40) )
        {
          DXGK_TRANSPORT_BUFFER::Destroy(v57);
        }
      }
      else if ( EntryType )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2405;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"EntryType == HMGRENTRY_TYPE_FREE",
          2405LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ++v55;
    }
    while ( v55 < *((_DWORD *)this + 74) );
  }
  if ( *((_QWORD *)this + 72) )
  {
    DXGPROCESS::SetVailObject(this, 0LL);
    if ( *((_QWORD *)this + 72) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2418;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsVailProcess()", 2418LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_BYTE *)this + 584) )
  {
    v59 = DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::GetSessionData(v59) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2426;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DXGGLOBAL::GetGlobal()->GetSessionData()",
        2426LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v60 = DXGGLOBAL::GetGlobal();
    v61 = DXGGLOBAL::GetSessionData(v60);
    if ( (int)DXGSESSIONDATA::VailGuestDisconnect(v61) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2428;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_Status)", 2428LL, 0LL, 0LL, 0LL, 0LL);
    }
    *((_BYTE *)this + 584) = 0;
  }
  VidSchTerminateProcessX((__int64)this);
  VidMmTerminateProcessX((__int64)this);
  while ( *((int *)this + 107) > 0 )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() && *((_BYTE *)this + 586) )
  {
    v64 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v64,
      (__int64 (__fastcall *)(_QWORD *, __int64))ReleaseExclusiveEngineAccessForProcessCallback,
      (__int64)this,
      2);
  }
  v65 = *((_DWORD *)this + 102);
  if ( a3 )
  {
    if ( (v65 & 0x80u) != 0 )
    {
      DXGPROCESSVMWP::ResetVirtualMachine(this, v62, v63);
    }
  }
  else if ( (v65 & 0x40) != 0 )
  {
    v66 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v66,
      (__int64 (__fastcall *)(_QWORD *, __int64))DestroyProcessCallback,
      (__int64)this,
      2);
  }
  DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v72);
  if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
  {
    DXGPROCESSVM::DestroyVmProcess(this);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v67 = *((_QWORD *)this + 8);
    if ( v67 )
    {
      v68 = *(_QWORD *)(v67 + 80);
    }
    else
    {
      v68 = 0LL;
    }
    LODWORD(v71) = *((_DWORD *)this + 102);
    LODWORD(v70) = *((_DWORD *)this + 122);
    McTemplateK0pxqt_EtwWriteTransfer(v68, &EventDestroyDxgProcess, (unsigned int)v70, this, v68, v70, v71);
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 10) = 2;
  }
  if ( *((_DWORD *)this + 122) )
  {
    v69 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(*((DXG_GUEST_GLOBAL_VMBUS **)v69 + 212), *((_DWORD *)this + 122));
    *((_DWORD *)this + 122) = 0;
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v72);
}
