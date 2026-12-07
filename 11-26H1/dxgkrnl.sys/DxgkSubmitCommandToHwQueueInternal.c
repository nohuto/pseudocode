/*
 * XREFs of DxgkSubmitCommandToHwQueueInternal
 * Callers:
 *     ?VmBusSubmitCommandToHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommandToHwQueue
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSubmitCommandToHwQueue@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSubmitCommandToHwQueueInternal(struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *a1, char a2, __int64 a3)
{
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  struct DXGPROCESS *v10; // r14
  __int64 v11; // rcx
  struct DXGPROCESS *v12; // rdi
  struct DXGHWQUEUE *v13; // r14
  __int64 v14; // rbx
  _KEVENT *v15; // rcx
  _LIST_ENTRY *Blink; // rax
  int v17; // r12d
  _KEVENT *v18; // rdi
  __int64 v19; // r15
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned int v23; // edi
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // r8
  DXGADAPTER *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  const wchar_t *v46; // r9
  __int64 NumPrimaries; // [rsp+28h] [rbp-1A0h]
  __int64 v48; // [rsp+30h] [rbp-198h]
  __int64 v49; // [rsp+38h] [rbp-190h]
  int v51; // [rsp+58h] [rbp-170h] BYREF
  __int64 v52; // [rsp+60h] [rbp-168h]
  char v53; // [rsp+68h] [rbp-160h]
  struct DXGHWQUEUE *v54; // [rsp+70h] [rbp-158h] BYREF
  int v55; // [rsp+78h] [rbp-150h]
  _BYTE v56[16]; // [rsp+80h] [rbp-148h] BYREF
  struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *v57; // [rsp+90h] [rbp-138h]
  _BYTE v58[24]; // [rsp+98h] [rbp-130h] BYREF
  _OWORD Destination[3]; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-E8h]
  char v61[8]; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v62[16]; // [rsp+F8h] [rbp-D0h] BYREF
  DXGADAPTER *v63; // [rsp+108h] [rbp-C0h]
  char v64; // [rsp+110h] [rbp-B8h]
  __int64 v65; // [rsp+118h] [rbp-B0h]
  _BYTE v66[16]; // [rsp+138h] [rbp-90h] BYREF
  DXGADAPTER *v67; // [rsp+148h] [rbp-80h]
  char v68; // [rsp+150h] [rbp-78h]
  __int64 v69; // [rsp+158h] [rbp-70h]
  __int64 v70; // [rsp+178h] [rbp-50h]
  char v71; // [rsp+180h] [rbp-48h]

  v4 = a1;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 2160;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2160);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 2160);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v11 = *(_DWORD *)(ProcessDxgProcess + 408) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
    {
      goto LABEL_7;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( !v12 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v12 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v12 = v10;
    }
  }
  v54 = v12;
  if ( !v12 )
  {
    v42 = PsGetCurrentProcess(v11, v9);
    v27 = -1073741811;
    WdLogSingleEntry2(2LL, v42, -1073741811LL);
    WdLogGlobalForLineNumber = 1835;
    v45 = PsGetCurrentProcess(v44, v43);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v45,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_42;
  }
  memset(Destination, 0, sizeof(Destination));
  v60 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(Destination, v4, 0x38uLL);
    v4 = (struct _D3DKMT_SUBMITCOMMANDTOHWQUEUE *)Destination;
  }
  v57 = v4;
  v54 = 0LL;
  DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v56, v4->hHwQueue, v12, &v54, 0, 1);
  v13 = v54;
  if ( !v54 )
  {
    v27 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v12, v4->hHwQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 1871;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hHwQueue 0x%I64x returning 0x%I64x",
      (__int64)v12,
      v4->hHwQueue,
      -1073741811LL,
      0LL,
      0LL);
LABEL_41:
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v56);
LABEL_42:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v51);
    }
    return v27;
  }
  if ( *((_BYTE *)v54 + 148) )
  {
    v27 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v54, -1073741811LL);
    WdLogGlobalForLineNumber = 1880;
    v49 = 0LL;
    v48 = 0LL;
    NumPrimaries = -1073741811LL;
    v46 = L"Kernel mode submission not supported on UserModeSubmission DXGHWQUEUE 0x%I64x, returning 0x%I64x";
LABEL_88:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v46, (__int64)v13, NumPrimaries, v48, v49, 0LL);
    goto LABEL_41;
  }
  if ( v4->NumPrimaries > 0x10 )
  {
    v27 = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)v54, v4->NumPrimaries, 16LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1888;
    v49 = -1073741811LL;
    v48 = 16LL;
    NumPrimaries = v4->NumPrimaries;
    v46 = L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x";
    goto LABEL_88;
  }
  if ( v4->pPrivateDriverData )
  {
    if ( v4->PrivateDriverDataSize )
    {
      goto LABEL_16;
    }
LABEL_81:
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1896;
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v51);
    }
    return (unsigned int)-1073741811;
  }
  if ( v4->PrivateDriverDataSize )
  {
    goto LABEL_81;
  }
LABEL_16:
  v14 = *(_QWORD *)(*((_QWORD *)v54 + 2) + 16LL);
  v15 = *(_KEVENT **)(v14 + 16);
  Blink = v15->Header.WaitListHead.Blink;
  if ( BYTE1(Blink[13].Flink) )
  {
    v27 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommandToHwQueue(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)&Blink[298].Blink,
            (_EX_RUNDOWN_REF *)v12,
            v4);
    goto LABEL_41;
  }
  v54 = *(struct DXGHWQUEUE **)(*((_QWORD *)v54 + 2) + 16LL);
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v17 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v55 = v17;
    v15 = *(_KEVENT **)(v14 + 16);
  }
  else
  {
    v17 = 0;
    v55 = 0;
  }
  v18 = v15 + 5;
  if ( *(_DWORD *)(v14 + 464) != 2 )
  {
    v18 = v15 + 4;
  }
  if ( !KeReadStateEvent(v18) )
  {
    KeWaitForSingleObject(v18, Executive, 0, 0, 0LL);
  }
  if ( v17 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v14 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 160));
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v14 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, (const EVENT_DESCRIPTOR *)"g", v36, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v14 + 16) + 16LL));
    }
  }
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v58,
    (struct _KTHREAD **)(*((_QWORD *)v13 + 2) + 440LL));
  v19 = *(_QWORD *)(*(_QWORD *)(v14 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v61, v14, 0, v20, 0);
  if ( v71 )
  {
    if ( v68 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v66, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    v30 = v67;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v67 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v67 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, (const EVENT_DESCRIPTOR *)"g", v32, 72);
        }
        KeWaitForSingleObject((char *)v67 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v67, 0LL);
      v30 = v67;
    }
    v69 = 0LL;
    v68 = 1;
    if ( *((_DWORD *)v30 + 50) != 1 )
    {
      goto LABEL_53;
    }
  }
  if ( v64 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v62, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v63 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v63 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, (const EVENT_DESCRIPTOR *)"g", v22, 72);
      }
      KeWaitForSingleObject((char *)v63 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v63, 0LL);
  }
  v65 = 0LL;
  v64 = 1;
  if ( *(_DWORD *)(v70 + 608) == 1 )
  {
    v23 = DXGHWQUEUE::SubmitCommand(v13, v4, a2);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
    _InterlockedDecrement((volatile signed __int32 *)(v19 + 152));
    ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
    if ( v17 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 136));
    }
    KeLeaveCriticalRegion();
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v56);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v51);
      }
    }
    return v23;
  }
  COREACCESS::Release((COREACCESS *)v62);
  if ( v71 )
  {
LABEL_53:
    COREACCESS::Release((COREACCESS *)v66);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v61);
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 152));
  ExReleasePushLockSharedEx((PULONG_PTR)(v19 + 136), 0);
  KeLeaveCriticalRegion();
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v19);
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v58);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v54);
  DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v56);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v51);
  }
  return 3221226166LL;
}
