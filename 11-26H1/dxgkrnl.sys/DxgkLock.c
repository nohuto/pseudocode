/*
 * XREFs of DxgkLock
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkLock(struct _D3DKMT_LOCK *Source, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  struct DXGDEVICE *v8; // rdi
  _KEVENT *v9; // rax
  _LIST_ENTRY *Blink; // rcx
  int v11; // r12d
  _KEVENT *v12; // rsi
  DXGDEVICE *v13; // rsi
  __int64 v14; // r13
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // esi
  void **p_pData; // rcx
  ADAPTER_RENDER **v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  ADAPTER_RENDER **v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  char v33; // [rsp+50h] [rbp-178h]
  int v34; // [rsp+58h] [rbp-170h] BYREF
  __int64 v35; // [rsp+60h] [rbp-168h]
  char v36; // [rsp+68h] [rbp-160h]
  struct DXGDEVICE *v37; // [rsp+70h] [rbp-158h] BYREF
  struct _D3DKMT_UNLOCK v38; // [rsp+78h] [rbp-150h] BYREF
  struct DXGDEVICE *v39; // [rsp+88h] [rbp-140h] BYREF
  struct _D3DKMT_LOCK Destination; // [rsp+90h] [rbp-138h] BYREF
  struct _D3DKMT_LOCK *v41; // [rsp+C0h] [rbp-108h]
  struct DXGDEVICE *v42; // [rsp+C8h] [rbp-100h]
  volatile signed __int32 *v43; // [rsp+D0h] [rbp-F8h]
  _QWORD v44[2]; // [rsp+D8h] [rbp-F0h] BYREF
  char v45; // [rsp+E8h] [rbp-E0h]
  char v46[8]; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v47[16]; // [rsp+F8h] [rbp-D0h] BYREF
  DXGADAPTER *v48; // [rsp+108h] [rbp-C0h]
  char v49; // [rsp+110h] [rbp-B8h]
  __int64 v50; // [rsp+118h] [rbp-B0h]
  _BYTE v51[16]; // [rsp+138h] [rbp-90h] BYREF
  DXGADAPTER *v52; // [rsp+148h] [rbp-80h]
  char v53; // [rsp+150h] [rbp-78h]
  __int64 v54; // [rsp+158h] [rbp-70h]
  __int64 v55; // [rsp+178h] [rbp-50h]
  char v56; // [rsp+180h] [rbp-48h]

  v41 = Source;
  v34 = -1;
  v35 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2011);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v34, 2011);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v33 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 610;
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
LABEL_52:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v34);
    }
    return 3221225485LL;
  }
  memset(&Destination, 0, sizeof(Destination));
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(&Destination, Source, 0x30uLL);
  }
  else
  {
    Destination = *Source;
  }
  v37 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v39, Destination.hDevice, Current, &v37);
  if ( !v37 )
  {
    WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
    WdLogGlobalForLineNumber = 642;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      Destination.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v28 = (ADAPTER_RENDER **)v39;
    if ( v39 && _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v28[2], (struct DXGDEVICE *)v28);
    }
    goto LABEL_52;
  }
  v8 = v37;
  v42 = v37;
  *(_QWORD *)&v38.hDevice = v37;
  v9 = (_KEVENT *)*((_QWORD *)v37 + 2);
  Blink = v9->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v11 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    LODWORD(v38.phAllocations) = v11;
    v9 = (_KEVENT *)*((_QWORD *)v8 + 2);
  }
  else
  {
    v11 = 0;
    LODWORD(v38.phAllocations) = 0;
  }
  v12 = v9 + 5;
  if ( *((_DWORD *)v8 + 116) != 2 )
  {
    v12 = v9 + 4;
  }
  if ( !KeReadStateEvent(v12) )
  {
    KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
  }
  if ( v11 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v8 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 40);
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v8 + 18);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v8 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v31, (const EVENT_DESCRIPTOR *)"g", v32, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v8 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v8 + 2) + 16LL));
    }
  }
  v13 = v37;
  v14 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  v44[1] = v14;
  _InterlockedIncrement64((volatile signed __int64 *)(v14 + 24));
  v44[0] = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
  v43 = (volatile signed __int32 *)(v14 + 152);
  _InterlockedIncrement((volatile signed __int32 *)(v14 + 152));
  v45 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v46, (__int64)v13, 0, v15, 0);
  if ( v56 )
  {
    if ( v53 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v51, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v52 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v52 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v24, (const EVENT_DESCRIPTOR *)"g", v25, 72);
        }
        KeWaitForSingleObject((char *)v52 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v52, 0LL);
    }
    v54 = 0LL;
    v53 = 1;
    if ( *((_DWORD *)v52 + 50) != 1 )
    {
      goto LABEL_46;
    }
  }
  if ( v49 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v47, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v48 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v48 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v16, (const EVENT_DESCRIPTOR *)"g", v17, 72);
      }
      KeWaitForSingleObject((char *)v48 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v48, 0LL);
  }
  v50 = 0LL;
  v49 = 1;
  if ( *(_DWORD *)(v55 + 608) == 1 )
  {
    Destination.hDevice = 0;
    v18 = DXGDEVICE::Lock(v13, &Destination, (struct COREDEVICEACCESS *)v46, 0);
    if ( v18 >= 0 )
    {
      p_pData = &Source->pData;
      if ( v33 == 1 )
      {
        RtlWriteULong64ToUser(p_pData, (__int64)Destination.pData);
        RtlCopyToUser(&Source->hAllocation, &Destination.hAllocation, 4uLL);
      }
      else
      {
        *p_pData = Destination.pData;
        Source->hAllocation = Destination.hAllocation;
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
    _InterlockedAdd(v43, 0xFFFFFFFF);
    ExReleasePushLockSharedEx((PULONG_PTR)(v14 + 136), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v14);
    if ( v11 )
    {
      _InterlockedAdd((volatile signed __int32 *)v8 + 40, 0xFFFFFFFF);
      ExReleasePushLockSharedEx((PULONG_PTR)v8 + 18, 0);
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v8 + 17));
    }
    KeLeaveCriticalRegion();
    v20 = (ADAPTER_RENDER **)v39;
    if ( v39 && _InterlockedExchangeAdd64((volatile signed __int64 *)v39 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(v20[2], (struct DXGDEVICE *)v20);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v34);
      }
    }
    return (unsigned int)v18;
  }
  COREACCESS::Release((COREACCESS *)v47);
  if ( v56 )
  {
LABEL_46:
    COREACCESS::Release((COREACCESS *)v51);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v44);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v38);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v34);
  }
  return 3221226166LL;
}
