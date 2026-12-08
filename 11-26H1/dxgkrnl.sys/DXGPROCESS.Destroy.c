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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int CurrentProcessSessionId; // eax
  _QWORD *v19; // r14
  __int64 v20; // rbx
  __int64 v21; // r15
  __int64 v22; // r9
  unsigned __int64 *v23; // rsi
  const char *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  const char *v29; // rdx
  unsigned __int64 *v30; // rcx
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  _QWORD *v35; // rbx
  __int64 v36; // rsi
  __int64 v37; // r14
  DXGVIRTUALMACHINE *v38; // rcx
  DXGVIRTUALMACHINE *v39; // rcx
  int v40; // edx
  unsigned int v41; // ecx
  unsigned int i; // esi
  int v43; // eax
  int v44; // eax
  struct DXGPROTECTEDSESSION *EntryObject; // rbx
  unsigned int v46; // eax
  __int64 v47; // rbx
  DXGKEYEDMUTEX *v48; // rcx
  __int64 v49; // rdx
  DXGSYNCOBJECT *v50; // rbx
  unsigned int v51; // r15d
  PERESOURCE *v52; // rax
  struct DXGGLOBAL *v53; // rax
  unsigned int j; // esi
  int v55; // eax
  unsigned int v56; // ebx
  DXGSHAREDVMOBJECT *v57; // rax
  struct DXGPROCESS *v58; // rbx
  unsigned int v59; // ebx
  int EntryType; // eax
  DXGK_TRANSPORT_BUFFER *v61; // rax
  unsigned int v62; // eax
  DXGGLOBAL *v63; // rax
  DXGGLOBAL *v64; // rax
  DXGSESSIONDATA *v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  struct DXGGLOBAL *v68; // rax
  int v69; // eax
  struct DXGGLOBAL *v70; // rax
  __int64 v71; // rax
  __int64 v72; // rcx
  struct DXGGLOBAL *v73; // rax
  __int64 v74; // [rsp+28h] [rbp-D8h]
  __int64 v75; // [rsp+30h] [rbp-D0h]
  _BYTE v76[12]; // [rsp+54h] [rbp-ACh] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v78[160]; // [rsp+A0h] [rbp-60h] BYREF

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
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v15, v14, v16, v17);
    DxgkLogCodePointPacketForSession(115, CurrentProcessSessionId, ProcessExitStatus, 0, 0, 0LL);
  }
  while ( *((_DWORD *)this + 106) )
  {
    Interval.QuadPart = -100000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v76[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v76);
  if ( (*((_BYTE *)this + 408) & 1) != 0 && (*((_DWORD *)this + 102) & 0x100) == 0 )
  {
    DxgkDestroyCsrssProcess();
  }
  v19 = (_QWORD *)((char *)this + 320);
  if ( (_QWORD *)*v19 != v19 )
  {
    if ( !a3 )
    {
      DXGPROCESS::ReleaseVidPnSourceOwners(this, a2);
    }
    while ( (_QWORD *)*v19 != v19 )
    {
      v20 = (*v19 - 24LL) & ((unsigned __int128)-(__int128)(unsigned __int64)*v19 >> 64);
      v21 = *(_QWORD *)(*(_QWORD *)(v20 + 0x10) + 16LL);
      OutputDuplProcessTerminateForWddm((PERESOURCE *)v21, *(PERESOURCE **)(v20 + 0x768));
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v78, v20, 2, v22, 0);
      v23 = *(unsigned __int64 **)(v21 + 3240);
      if ( *(_DWORD *)(v20 + 464) == 2 )
      {
        v4 = 1;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v23 + 6, 0);
        v23[7] = (unsigned __int64)KeGetCurrentThread();
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v23 + 3, 0);
        v23[4] = (unsigned __int64)KeGetCurrentThread();
      }
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v78, v24);
      if ( !*(_QWORD *)(v21 + 3240) )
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
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 200LL) == 4 )
      {
        v25 = v20 + 32;
        v26 = (v20 + 24) & -(__int64)(v20 != 0);
        if ( !v20 )
        {
          v25 = 8LL;
        }
        v27 = *(_QWORD *)v26;
        if ( *(_QWORD *)(*(_QWORD *)v26 + 8LL) != v26 || (v28 = *(_QWORD **)v25, *v28 != v26) )
        {
          __fastfail(3u);
        }
        *v28 = v27;
        *(_QWORD *)(v27 + 8) = v28;
      }
      else
      {
        if ( *(_DWORD *)(v20 + 608) == 1 )
        {
          COREDEVICEACCESS::Release((COREDEVICEACCESS *)v78);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)&Interval,
            (struct DXGADAPTER *)v21,
            1);
          if ( *(_DWORD *)(v21 + 200) == 1 )
          {
            DXGDEVICE::FlushScheduler((_QWORD *)v20, 4, 0xFFFFFFFD, 0);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Interval);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v78, v29);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&Interval);
        }
        ADAPTER_RENDER::DestroyDevice(*(DXGADAPTER ***)(v21 + 3240), (struct DXGDEVICE *)v20, 0LL);
      }
      if ( v4 )
      {
        v4 = 0;
        v30 = v23 + 6;
        v23[7] = 0LL;
      }
      else
      {
        v4 = 0;
        v30 = v23 + 3;
        v23[4] = 0LL;
      }
      ExReleasePushLockExclusiveEx(v30, 0);
      KeLeaveCriticalRegion();
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v78);
    }
  }
  RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
  if ( RemoteOutputDuplMgr )
  {
    OUTPUTDUPL_MGR::ProcessPendingProcessTerminate(RemoteOutputDuplMgr);
  }
  else
  {
    WdLogNewEntry5_WdTrace(v33, v32, v34);
    WdLogGlobalForLineNumber = 3071;
  }
  OutputDuplProcessTerminateForSession();
  v35 = (_QWORD *)((char *)this + 344);
  if ( (_QWORD *)*v35 != v35 )
  {
    DXGFASTMUTEX::Acquire((DXGPROCESS *)((char *)this + 360));
    while ( (_QWORD *)*v35 != v35 )
    {
      v36 = (*v35 - 24LL) & -(__int64)(*v35 != 0LL);
      v37 = *(_QWORD *)(*(_QWORD *)(v36 + 0x10) + 16LL);
      COREACCESS::COREACCESS((COREACCESS *)&Interval, (struct DXGADAPTER *const)v37);
      COREACCESS::AcquireShared((COREACCESS *)&Interval, 0LL);
      if ( !*(_QWORD *)(v37 + 3232) )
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
      if ( *(_DWORD *)(v37 + 200) == 4 )
      {
        DXGPROCESS::RemoveCopyProtection((struct _KTHREAD **)this, (struct DXGCOPYPROTECTION *)v36);
      }
      else
      {
        ADAPTER_DISPLAY::DestroyCopyProtection(
          *(DXGADAPTER ***)(v37 + 3232),
          *(_DWORD *)(v36 + 52),
          *(_DWORD *)(v36 + 48));
      }
      COREACCESS::~COREACCESS((COREACCESS *)&Interval);
    }
    DXGFASTMUTEX::Release((DXGPROCESS *)((char *)this + 360));
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 )
  {
    v38 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v38 )
    {
      DXGVIRTUALMACHINE::FlushDevicesForTermination(v38);
    }
    v39 = (DXGVIRTUALMACHINE *)*((_QWORD *)this + 74);
    if ( v39 )
    {
      DXGVIRTUALMACHINE::PauseVmBusChannels(v39);
    }
  }
  v40 = *((_DWORD *)this + 75);
  v41 = *((_DWORD *)this + 74);
  if ( v40 != v41 && v41 )
  {
    for ( i = 0; i < v41; ++i )
    {
      v43 = HMGRTABLE::GetEntryType((__int64)this + 280, i) - 8;
      if ( v43 )
      {
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 == 5 )
          {
            EntryObject = (struct DXGPROTECTEDSESSION *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
            v46 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
            DXGPROTECTEDSESSION::DestroyProtectedSession(EntryObject, v46);
          }
        }
        else
        {
          HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
          v47 = (unsigned int)HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
          DXGKEYEDMUTEX::SignalAbandoned(v48, v47);
          if ( !DXGKEYEDMUTEX::DestroyHandle((unsigned int)v47, v49) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2324;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bStatus", 2324LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      else
      {
        v50 = (DXGSYNCOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), i);
        v51 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), i);
        if ( (*((_DWORD *)this + 102) & 0x80) != 0 )
        {
          v53 = DXGGLOBAL::GetGlobal();
          DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Interval, v53, 0);
          DXGSYNCOBJECTLOCK::AcquireExclusive((DXGSYNCOBJECTLOCK *)&Interval);
          DXGSYNCOBJECT::SetVmSyncObject(v50, 0LL);
          *((_DWORD *)v50 + 20) = 0;
          DXGPROCESS::FreeHandleSafe(this, v51);
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&Interval);
        }
        else
        {
          v52 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::DestroySyncObject(v52, v50, v51);
        }
      }
      v41 = *((_DWORD *)this + 74);
    }
    v40 = *((_DWORD *)this + 75);
  }
  if ( (*((_DWORD *)this + 102) & 0x80u) != 0 && v40 != v41 && v41 )
  {
    for ( j = 0; j < v41; ++j )
    {
      v55 = HMGRTABLE::GetEntryType((__int64)this + 280, j) - 12;
      if ( v55 )
      {
        if ( v55 == 1 )
        {
          v56 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), j);
          v57 = (DXGSHAREDVMOBJECT *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), j);
          DXGSHAREDVMOBJECT::ReleaseReference(v57);
          DXGPROCESS::FreeHandleSafe(this, v56);
        }
      }
      else
      {
        v58 = (struct DXGPROCESS *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), j);
        if ( (*((_DWORD *)v58 + 102) & 0x100) == 0 )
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
        CEnsureCurrentDxgProcess::CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)&Interval, v58, 1);
        DXGPROCESS::DestroyDxgProcess(v58);
        CEnsureCurrentDxgProcess::~CEnsureCurrentDxgProcess((CEnsureCurrentDxgProcess *)&Interval);
      }
      v41 = *((_DWORD *)this + 74);
    }
  }
  if ( *((_DWORD *)this + 75) != v41 && v41 )
  {
    v59 = 0;
    do
    {
      EntryType = HMGRTABLE::GetEntryType((__int64)this + 280, v59);
      if ( EntryType == 1 )
      {
        v62 = HMGRTABLE::BuildEntryHandle((DXGPROCESS *)((char *)this + 280), v59);
        DXGADAPTER::DestroyHandle((struct _KTHREAD **)this, v62);
      }
      else if ( EntryType == 20 )
      {
        v61 = (DXGK_TRANSPORT_BUFFER *)HMGRTABLE::GetEntryObject((DXGPROCESS *)((char *)this + 280), v59);
        if ( *((_BYTE *)v61 + 40) )
        {
          DXGK_TRANSPORT_BUFFER::Destroy(v61);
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
      ++v59;
    }
    while ( v59 < *((_DWORD *)this + 74) );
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
    v63 = DXGGLOBAL::GetGlobal();
    if ( !DXGGLOBAL::GetSessionData(v63) )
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
    v64 = DXGGLOBAL::GetGlobal();
    v65 = DXGGLOBAL::GetSessionData(v64);
    if ( (int)DXGSESSIONDATA::VailGuestDisconnect(v65) < 0 )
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
    v68 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v68,
      (__int64 (__fastcall *)(_QWORD *, __int64))ReleaseExclusiveEngineAccessForProcessCallback,
      (__int64)this,
      2);
  }
  v69 = *((_DWORD *)this + 102);
  if ( a3 )
  {
    if ( (v69 & 0x80u) != 0 )
    {
      DXGPROCESSVMWP::ResetVirtualMachine(this, v66, v67);
    }
  }
  else if ( (v69 & 0x40) != 0 )
  {
    v70 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v70,
      (__int64 (__fastcall *)(_QWORD *, __int64))DestroyProcessCallback,
      (__int64)this,
      2);
  }
  DXGCRITICALREGION::Leave((DXGCRITICALREGION *)v76);
  if ( (*((_DWORD *)this + 102) & 0x100) != 0 )
  {
    DXGPROCESSVM::DestroyVmProcess(this);
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v71 = *((_QWORD *)this + 8);
    if ( v71 )
    {
      v72 = *(_QWORD *)(v71 + 80);
    }
    else
    {
      v72 = 0LL;
    }
    LODWORD(v75) = *((_DWORD *)this + 102);
    LODWORD(v74) = *((_DWORD *)this + 122);
    McTemplateK0pxqt_EtwWriteTransfer(v72, &EventDestroyDxgProcess, (unsigned int)v74, this, v72, v74, v75);
  }
  if ( !a3 )
  {
    *((_DWORD *)this + 10) = 2;
  }
  if ( *((_DWORD *)this + 122) )
  {
    v73 = DXGGLOBAL::GetGlobal();
    DXG_GUEST_GLOBAL_VMBUS::VmBusSendDestroyProcess(*((DXG_GUEST_GLOBAL_VMBUS **)v73 + 212), *((_DWORD *)this + 122));
    *((_DWORD *)this + 122) = 0;
  }
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v76);
}
