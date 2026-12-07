/*
 * XREFs of DxgkOfferAllocations
 * Callers:
 *     ?VmBusOfferAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkOfferAllocations(struct _D3DKMT_OFFERALLOCATIONS *Source, __int64 a2, __int64 a3)
{
  int v4; // r14d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v9; // rsi
  struct DXGPROCESS *v10; // rbx
  char CurrentThreadPreviousMode; // r12
  struct DXGDEVICE *v12; // rbx
  _KEVENT *v13; // rax
  _LIST_ENTRY *Blink; // rcx
  _KEVENT *v15; // rsi
  int v16; // esi
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r8
  ADAPTER_RENDER **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  UINT v29; // ecx
  ADAPTER_RENDER **v30; // rcx
  ADAPTER_RENDER **v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v37; // [rsp+50h] [rbp-148h] BYREF
  __int64 v38; // [rsp+58h] [rbp-140h]
  char v39; // [rsp+60h] [rbp-138h]
  struct DXGDEVICE *v40; // [rsp+68h] [rbp-130h] BYREF
  struct DXGDEVICE *v41; // [rsp+70h] [rbp-128h] BYREF
  int v42; // [rsp+78h] [rbp-120h]
  struct _D3DKMT_OFFERALLOCATIONS Destination; // [rsp+80h] [rbp-118h] BYREF
  char v44[8]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v45[16]; // [rsp+B8h] [rbp-E0h] BYREF
  DXGADAPTER *v46; // [rsp+C8h] [rbp-D0h]
  char v47; // [rsp+D0h] [rbp-C8h]
  __int64 v48; // [rsp+D8h] [rbp-C0h]
  _BYTE v49[16]; // [rsp+F8h] [rbp-A0h] BYREF
  DXGADAPTER *v50; // [rsp+108h] [rbp-90h]
  char v51; // [rsp+110h] [rbp-88h]
  __int64 v52; // [rsp+118h] [rbp-80h]
  __int64 v53; // [rsp+138h] [rbp-60h]
  char v54; // [rsp+140h] [rbp-58h]

  v37 = -1;
  v4 = 0;
  v38 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 2070;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2070);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 2070);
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
  if ( v10 )
  {
LABEL_9:
    CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
    memset(&Destination, 0, sizeof(Destination));
    if ( CurrentThreadPreviousMode == 1 )
    {
      RtlCopyFromUser(&Destination, Source, 0x20uLL);
    }
    else
    {
      Destination = *Source;
    }
    v41 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v40, Destination.hDevice, v10, &v41);
    v12 = v41;
    if ( !v41 )
    {
      WdLogSingleEntry2(2LL, Destination.hDevice, -1073741811LL);
      WdLogGlobalForLineNumber = 12470;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        Destination.hDevice,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v31 = (ADAPTER_RENDER **)v40;
      if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v31[2], (struct DXGDEVICE *)v31);
      }
      goto LABEL_42;
    }
    v13 = (_KEVENT *)*((_QWORD *)v41 + 2);
    Blink = v13->Header.WaitListHead.Blink;
    if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
    {
      v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
      v13 = (_KEVENT *)*((_QWORD *)v12 + 2);
    }
    v42 = v4;
    v15 = v13 + 5;
    if ( *((_DWORD *)v12 + 116) != 2 )
    {
      v15 = v13 + 4;
    }
    if ( !KeReadStateEvent(v15) )
    {
      KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
    }
    v16 = 0;
    if ( v4 )
    {
      KeEnterCriticalRegion();
      if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      }
      else
      {
        KeLeaveCriticalRegion();
        KeEnterCriticalRegion();
        DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 18);
        DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
        KeLeaveCriticalRegion();
      }
      v16 = 0;
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
      {
        DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"g", v33, 40);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
        DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      }
    }
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v44, (__int64)v12, 0, v17, 0);
    if ( v54 )
    {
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
            McTemplateK0q_EtwWriteTransfer(v27, (const EVENT_DESCRIPTOR *)"g", v28, 72);
          }
          KeWaitForSingleObject((char *)v50 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v50, 0LL);
      }
      v52 = 0LL;
      v51 = 1;
      if ( *((_DWORD *)v50 + 50) != 1 )
      {
        goto LABEL_53;
      }
    }
    if ( v47 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v45, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v46 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v46 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, (const EVENT_DESCRIPTOR *)"g", v19, 72);
        }
        KeWaitForSingleObject((char *)v46 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v46, 0LL);
    }
    v48 = 0LL;
    v47 = 1;
    if ( *(_DWORD *)(v53 + 608) == 1 )
    {
      v20 = 0LL;
      goto LABEL_30;
    }
    COREACCESS::Release((COREACCESS *)v45);
    if ( v54 )
    {
LABEL_53:
      COREACCESS::Release((COREACCESS *)v49);
    }
    v20 = -1073741130LL;
    v16 = -1073741130;
LABEL_30:
    if ( v16 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v12, v20);
      WdLogGlobalForLineNumber = 12484;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v41);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v40);
    }
    else
    {
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL) + 2392LL) >= 0x5010u )
      {
        v29 = CurrentThreadPreviousMode == 1
            ? RtlReadULongFromUser((unsigned int *)&Source->Flags)
            : Source->Flags.Value;
        Destination.Flags.Value = v29;
        if ( v29 >> 2 )
        {
          WdLogSingleEntry1(3LL, (unsigned __int64)v29 >> 2);
          WdLogGlobalForLineNumber = 12515;
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v41);
          v30 = (ADAPTER_RENDER **)v40;
          if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(v30[2], (struct DXGDEVICE *)v30);
          }
          goto LABEL_42;
        }
      }
      v16 = DXGDEVICE::OfferAllocations(v12, &Destination, CurrentThreadPreviousMode == 1);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
      if ( v4 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v12 + 40);
        ExReleasePushLockSharedEx((PULONG_PTR)v12 + 18, 0);
      }
      else
      {
        ExReleaseResourceLite(*((PERESOURCE *)v12 + 17));
      }
      KeLeaveCriticalRegion();
      v21 = (ADAPTER_RENDER **)v40;
      if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v21[2], (struct DXGDEVICE *)v21);
      }
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v37);
      }
    }
    return (unsigned int)v16;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 12437;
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
LABEL_42:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
  if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v37);
  }
  return 3221225485LL;
}
