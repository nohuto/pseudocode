/*
 * XREFs of DxgkLock2
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkLock2(unsigned int *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char CurrentThreadPreviousMode; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGDEVICE *v9; // rbx
  struct DXGDEVICE *v10; // rdi
  unsigned int *p_Destination; // r14
  struct DXGDEVICE *v12; // r13
  _KEVENT *v13; // rax
  _LIST_ENTRY *Blink; // rcx
  _KEVENT *v15; // r12
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // r12d
  ADAPTER_RENDER **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r9d
  ADAPTER_RENDER **v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  char v40; // [rsp+50h] [rbp-168h]
  _D3DKMT_UNLOCK2 v41; // [rsp+58h] [rbp-160h]
  int v42; // [rsp+60h] [rbp-158h] BYREF
  __int64 v43; // [rsp+68h] [rbp-150h]
  char v44; // [rsp+70h] [rbp-148h]
  struct DXGDEVICE *v45[2]; // [rsp+78h] [rbp-140h] BYREF
  struct DXGDEVICE *v46; // [rsp+88h] [rbp-130h] BYREF
  __int64 v47; // [rsp+90h] [rbp-128h]
  struct DXGDEVICE *v48; // [rsp+98h] [rbp-120h] BYREF
  int v49; // [rsp+A0h] [rbp-118h]
  volatile void *v50; // [rsp+A8h] [rbp-110h]
  struct DXGDEVICE *v51; // [rsp+B0h] [rbp-108h]
  __int64 v52; // [rsp+B8h] [rbp-100h]
  __int128 Destination; // [rsp+C0h] [rbp-F8h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-E8h]
  char v55[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v56[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v57; // [rsp+F8h] [rbp-C0h]
  char v58; // [rsp+100h] [rbp-B8h]
  __int64 v59; // [rsp+108h] [rbp-B0h]
  _BYTE v60[16]; // [rsp+128h] [rbp-90h] BYREF
  DXGADAPTER *v61; // [rsp+138h] [rbp-80h]
  char v62; // [rsp+140h] [rbp-78h]
  char *v63; // [rsp+148h] [rbp-70h]
  __int64 v64; // [rsp+168h] [rbp-50h]
  char v65; // [rsp+170h] [rbp-48h]

  v50 = Source;
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v40 = CurrentThreadPreviousMode;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2103;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2103);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2103);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGDEVICE *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGDEVICE *)*((_QWORD *)Current + 3);
    if ( !v10 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v10 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( !v10 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 3131;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 3131LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
      v10 = v9;
    }
  }
  v45[1] = v10;
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 815;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_69;
  }
  Destination = 0LL;
  v54 = 0LL;
  p_Destination = (unsigned int *)&Destination;
  v41 = (_D3DKMT_UNLOCK2)&Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x18uLL);
  }
  else
  {
    p_Destination = Source;
    v41 = (_D3DKMT_UNLOCK2)Source;
  }
  v45[0] = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v46, *p_Destination, v10, v45);
  v12 = v45[0];
  if ( !v45[0] )
  {
    WdLogSingleEntry2(2LL, *p_Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 848;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      *p_Destination,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v28 = (ADAPTER_RENDER **)v46;
    if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v28[2], (struct DXGDEVICE *)v28);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    if ( !v44 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_69:
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v42);
    return 3221225485LL;
  }
  v47 = *(_QWORD *)(*((_QWORD *)v45[0] + 2) + 16LL);
  v52 = v47;
  v51 = v45[0];
  v48 = v45[0];
  v13 = (_KEVENT *)*((_QWORD *)v45[0] + 2);
  Blink = v13->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v49 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v13 = (_KEVENT *)*((_QWORD *)v12 + 2);
  }
  else
  {
    v49 = 0;
  }
  if ( *((_DWORD *)v12 + 116) == 2 )
  {
    v15 = v13 + 5;
  }
  else
  {
    v15 = v13 + 4;
  }
  if ( !KeReadStateEvent(v15) )
  {
    KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( v49 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v17 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v17 = 0;
    }
    if ( !v17 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
      {
        if ( bTracingEnabled )
        {
          v27 = *((_DWORD *)v12 + 42);
          if ( v27 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, (const EVENT_DESCRIPTOR *)"g", v26, v27);
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0);
      }
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, (const EVENT_DESCRIPTOR *)"g", v34, 40);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v12, 0, v16, 0);
  if ( !v65 )
  {
    goto LABEL_23;
  }
  if ( v62 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v60, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v61 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v61 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, (const EVENT_DESCRIPTOR *)"g", v32, 72);
      }
      KeWaitForSingleObject((char *)v61 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v61, 0LL);
  }
  v63 = 0LL;
  v62 = 1;
  if ( *((_DWORD *)v61 + 50) == 1 )
  {
LABEL_23:
    if ( v58 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v56, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v57 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)"g", v19, 72);
        }
        KeWaitForSingleObject((char *)v57 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v57, 0LL);
    }
    v59 = 0LL;
    v58 = 1;
    if ( *(_DWORD *)(v64 + 608) == 1 )
    {
      v20 = DxgkLock2Internal(v12, v47, (__int64)v10, (struct _D3DKMT_LOCK2 *)p_Destination);
      if ( v20 >= 0 && v40 == 1 )
      {
        RtlWriteULong64ToUser((_QWORD *)Source + 2, *((_QWORD *)p_Destination + 2));
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
      if ( v49 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v12 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v12 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v12 + 17));
      }
      KeLeaveCriticalRegion();
      v21 = (ADAPTER_RENDER **)v46;
      if ( v46 && _InterlockedExchangeAdd64((volatile signed __int64 *)v46 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v21[2], (struct DXGDEVICE *)v21);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
      if ( v44 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v42);
        }
      }
      return (unsigned int)v20;
    }
    COREACCESS::Release((COREACCESS *)v56);
    if ( v65 )
    {
      COREACCESS::Release((COREACCESS *)v60);
    }
  }
  else
  {
    v62 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v61 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v61, v63);
    }
    v63 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v48);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v46);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v42);
  }
  return 3221226166LL;
}
