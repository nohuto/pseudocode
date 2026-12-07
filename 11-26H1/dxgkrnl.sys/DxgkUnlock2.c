/*
 * XREFs of DxgkUnlock2
 * Callers:
 *     ?VmBusUnlock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkUnlock2(volatile void *Source)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  char CurrentThreadPreviousMode; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rdi
  struct DXGPROCESS *v10; // r14
  unsigned int *v11; // rdi
  struct DXGDEVICE *v12; // rbx
  ADAPTER_RENDER **v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  _KEVENT *v17; // rax
  _LIST_ENTRY *Blink; // rcx
  int v19; // r12d
  _KEVENT *v20; // r15
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // edi
  ADAPTER_RENDER **v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  DXGADAPTER *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // [rsp+50h] [rbp-118h] BYREF
  __int64 v42; // [rsp+58h] [rbp-110h]
  char v43; // [rsp+60h] [rbp-108h]
  struct DXGDEVICE *v44; // [rsp+68h] [rbp-100h] BYREF
  struct DXGDEVICE *v45; // [rsp+70h] [rbp-F8h] BYREF
  int v46; // [rsp+78h] [rbp-F0h]
  _QWORD Destination[2]; // [rsp+80h] [rbp-E8h] BYREF
  char v48[8]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v49[16]; // [rsp+98h] [rbp-D0h] BYREF
  DXGADAPTER *v50; // [rsp+A8h] [rbp-C0h]
  char v51; // [rsp+B0h] [rbp-B8h]
  __int64 v52; // [rsp+B8h] [rbp-B0h]
  _BYTE v53[16]; // [rsp+D8h] [rbp-90h] BYREF
  DXGADAPTER *v54; // [rsp+E8h] [rbp-80h]
  char v55; // [rsp+F0h] [rbp-78h]
  char *v56; // [rsp+F8h] [rbp-70h]
  __int64 v57; // [rsp+118h] [rbp-50h]
  char v58; // [rsp+120h] [rbp-48h]

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2104;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2104);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v41, 2104);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) == 0 )
  {
    goto LABEL_7;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( v10 )
    {
      goto LABEL_9;
    }
    goto LABEL_7;
  }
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
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1014;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_59;
  }
LABEL_9:
  Destination[0] = 0LL;
  v11 = (unsigned int *)Destination;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destination, Source, 8uLL);
  }
  else
  {
    v11 = (unsigned int *)Source;
  }
  v45 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v44, *v11, v10, &v45);
  v12 = v45;
  if ( !v45 )
  {
    WdLogSingleEntry2(2LL, *v11, -1073741811LL);
    WdLogGlobalForLineNumber = 1047;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      *v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v13 = (ADAPTER_RENDER **)v44;
    if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v13[2], (struct DXGDEVICE *)v13);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_59:
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v41);
    return 3221225485LL;
  }
  v17 = (_KEVENT *)*((_QWORD *)v45 + 2);
  Blink = v17->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v19 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v46 = v19;
    v17 = (_KEVENT *)*((_QWORD *)v12 + 2);
  }
  else
  {
    v19 = 0;
    v46 = 0;
  }
  if ( *((_DWORD *)v12 + 116) == 2 )
  {
    v20 = v17 + 5;
  }
  else
  {
    v20 = v17 + 4;
  }
  if ( !KeReadStateEvent(v20) )
  {
    KeWaitForSingleObject(v20, Executive, 0, 0, 0LL);
  }
  KeEnterCriticalRegion();
  if ( v19 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v22 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v22 = 0;
    }
    if ( !v22 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
      {
        DXGPUSHLOCK::LogEvent((struct DXGDEVICE *)((char *)v12 + 144), v29, v30);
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
      McTemplateK0q_EtwWriteTransfer(v34, (const EVENT_DESCRIPTOR *)"g", v35, 40);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v48, (__int64)v12, 2, v21, 0);
  if ( !v58 )
  {
    goto LABEL_29;
  }
  if ( v55 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v53, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v31 = v54;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v54 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v54 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"g", v33, 72);
      }
      KeWaitForSingleObject((char *)v54 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v54, 0LL);
    v31 = v54;
  }
  v56 = 0LL;
  v55 = 1;
  if ( *((_DWORD *)v31 + 50) == 1 )
  {
LABEL_29:
    if ( v51 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v49, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v50 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v50 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, (const EVENT_DESCRIPTOR *)"g", v24, 72);
        }
        KeWaitForSingleObject((char *)v50 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v50, 0LL);
    }
    v52 = 0LL;
    v51 = 1;
    if ( *(_DWORD *)(v57 + 608) == 1 )
    {
      v25 = DxgkUnlock2Internal(v12, *(struct _KTHREAD ***)(*((_QWORD *)v12 + 2) + 16LL), (__int64)v10, (__int64)v11);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
      if ( v19 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v12 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v12 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v12 + 17));
      }
      KeLeaveCriticalRegion();
      v26 = (ADAPTER_RENDER **)v44;
      if ( v44 && _InterlockedExchangeAdd64((volatile signed __int64 *)v44 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v26[2], (struct DXGDEVICE *)v26);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v41);
      }
      return v25;
    }
    COREACCESS::Release((COREACCESS *)v49);
    if ( v58 )
    {
      COREACCESS::Release((COREACCESS *)v53);
    }
  }
  else
  {
    v55 = 0;
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v54 + 23) )
    {
      DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v54, v56);
    }
    v56 = 0LL;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v48);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v45);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v44);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v39, &EventProfilerExit, v40, v41);
  }
  return 3221226166LL;
}
