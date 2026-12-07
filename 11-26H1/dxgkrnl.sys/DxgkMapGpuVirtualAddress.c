/*
 * XREFs of DxgkMapGpuVirtualAddress
 * Callers:
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkMapGpuVirtualAddress(struct D3DDDI_MAPGPUVIRTUALADDRESS *Source, __int64 a2, __int64 a3)
{
  int v4; // r14d
  char CurrentThreadPreviousMode; // si
  __int64 v6; // rdx
  __int64 v7; // rcx
  DXGPROCESS *Current; // r12
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v9; // r15
  struct DXGPAGINGQUEUE *v10; // r13
  unsigned __int64 Value; // rax
  __int64 v12; // rsi
  _KEVENT *v13; // rax
  _LIST_ENTRY *Blink; // rcx
  _KEVENT *v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  ULONG_PTR Count; // r8
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA v20; // rax
  DXGALLOCATIONREFERENCE *AllocationSafe; // rax
  _EX_RUNDOWN_REF *v22; // r14
  DXGPROCESS *v23; // r13
  __int64 v24; // r12
  bool v25; // cl
  int v26; // eax
  unsigned int v27; // ebx
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v28; // r14
  __int64 v29; // rcx
  __int64 v30; // r8
  bool v31; // zf
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  unsigned int Ptr_high; // r14d
  int v40; // ebx
  int HostProcess; // eax
  int Timeout; // [rsp+20h] [rbp-218h]
  char v43; // [rsp+50h] [rbp-1E8h]
  int v44; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-1D8h]
  char v46; // [rsp+68h] [rbp-1D0h]
  char v47[8]; // [rsp+70h] [rbp-1C8h] BYREF
  _EX_RUNDOWN_REF *v48; // [rsp+78h] [rbp-1C0h] BYREF
  struct DXGPAGINGQUEUE *v49; // [rsp+80h] [rbp-1B8h] BYREF
  DXGPROCESS *v50; // [rsp+88h] [rbp-1B0h]
  __int64 v51; // [rsp+90h] [rbp-1A8h] BYREF
  int v52; // [rsp+98h] [rbp-1A0h]
  struct DXGPROCESS *v53; // [rsp+A0h] [rbp-198h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v54; // [rsp+A8h] [rbp-190h]
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v55; // [rsp+B0h] [rbp-188h]
  char v56[8]; // [rsp+C0h] [rbp-178h] BYREF
  _BYTE v57[16]; // [rsp+C8h] [rbp-170h] BYREF
  DXGADAPTER *v58; // [rsp+D8h] [rbp-160h]
  char v59; // [rsp+E0h] [rbp-158h]
  __int64 v60; // [rsp+E8h] [rbp-150h]
  _BYTE v61[16]; // [rsp+108h] [rbp-130h] BYREF
  DXGADAPTER *v62; // [rsp+118h] [rbp-120h]
  char v63; // [rsp+120h] [rbp-118h]
  __int64 v64; // [rsp+128h] [rbp-110h]
  __int64 v65; // [rsp+148h] [rbp-F0h]
  char v66; // [rsp+150h] [rbp-E8h]
  _BYTE Destination[112]; // [rsp+180h] [rbp-B8h] BYREF

  v55 = Source;
  v44 = -1;
  v4 = 0;
  v45 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 2100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2100);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 2100);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v43 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v7, v6);
  v50 = Current;
  if ( !Current )
  {
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13361;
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
    goto LABEL_59;
  }
  memset(Destination, 0, 0x68uLL);
  if ( CurrentThreadPreviousMode == 1 )
  {
    v9 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)Destination;
    v54 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)Destination;
    RtlCopyFromUser(Destination, Source, 0x68uLL);
  }
  else
  {
    v9 = Source;
    v54 = Source;
  }
  v49 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v47, v9->hPagingQueue, Current, &v49, 1);
  v10 = v49;
  if ( !v49 )
  {
    v27 = -1073741811;
    WdLogSingleEntry2(3LL, v9->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13394;
LABEL_58:
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v47);
LABEL_59:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    v31 = v46 == 0;
LABEL_42:
    if ( !v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v44);
    }
    return v27;
  }
  Value = v9->Protection.Value;
  if ( (Value & 0x10) != 0 || Value >= 0x20 )
  {
    v27 = -1073741811;
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13401;
    goto LABEL_58;
  }
  v12 = *((_QWORD *)v49 + 2);
  v51 = v12;
  v13 = *(_KEVENT **)(v12 + 16);
  Blink = v13->Header.WaitListHead.Blink;
  if ( SLODWORD(Blink[178].Flink) >= 0x2000 || BYTE4(Blink[196].Blink) )
  {
    v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 344);
    v13 = *(_KEVENT **)(v12 + 16);
  }
  v52 = v4;
  v15 = v13 + 5;
  if ( *(_DWORD *)(v12 + 464) != 2 )
  {
    v15 = v13 + 4;
  }
  if ( !KeReadStateEvent(v15) )
  {
    KeWaitForSingleObject(v15, Executive, 0, 0, 0LL);
  }
  if ( v4 )
  {
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v12 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 160));
    }
    else
    {
      KeLeaveCriticalRegion();
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v12 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v37, (const EVENT_DESCRIPTOR *)"g", v38, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v56, v12, 0, v16, 0);
  if ( v66 )
  {
    if ( v63 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v61, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v62 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v62 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v33, (const EVENT_DESCRIPTOR *)"g", v34, 72);
        }
        KeWaitForSingleObject((char *)v62 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v62, 0LL);
    }
    v64 = 0LL;
    v63 = 1;
    if ( *((_DWORD *)v62 + 50) != 1 )
    {
      goto LABEL_54;
    }
  }
  if ( v59 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v57, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v58 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v58 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, (const EVENT_DESCRIPTOR *)"g", v18, 72);
      }
      KeWaitForSingleObject((char *)v58 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v58, 0LL);
  }
  v60 = 0LL;
  v59 = 1;
  if ( *(_DWORD *)(v65 + 608) == 1 )
  {
    v48 = 0LL;
    Count = 0LL;
    v20 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)v9->Protection.Value;
    if ( (*(_BYTE *)&v20 & 4) == 0 && (*(_BYTE *)&v20 & 8) == 0 )
    {
      AllocationSafe = DXGPROCESS::GetAllocationSafe((__int64)Current, (DXGALLOCATIONREFERENCE *)&v53, v9->hAllocation);
      v48 = *(_EX_RUNDOWN_REF **)AllocationSafe;
      v22 = v48;
      *(_QWORD *)AllocationSafe = 0LL;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v53);
      if ( v22 )
      {
        Count = v22[3].Count;
        if ( !Count && (*(_BYTE *)(v12 + 1917) & 1) == 0 )
        {
          v27 = -1073741811;
          WdLogSingleEntry2(2LL, -1073741811LL, (__int64)v22);
          WdLogGlobalForLineNumber = 13433;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x DXGALLOCATION 0x%p does not have a VidMm handle",
            -1073741811LL,
            (__int64)v22,
            0LL,
            0LL,
            0LL);
          goto LABEL_72;
        }
        if ( v22[1].Count == v12 )
        {
LABEL_32:
          v23 = *(DXGPROCESS **)(v12 + 16);
          v24 = *((_QWORD *)v23 + 2);
          if ( *(_BYTE *)(v24 + 209) )
          {
            if ( v22 )
            {
              Ptr_high = HIDWORD(v22[2].Ptr);
            }
            else
            {
              Ptr_high = 0;
            }
            v40 = *((_DWORD *)v49 + 7);
            HostProcess = DXGPROCESS::GetHostProcess(v50);
            v26 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                    (DXG_GUEST_VIRTUALGPU_VMBUS *)(v24 + 4776),
                    HostProcess,
                    0LL,
                    v40,
                    Ptr_high,
                    v9);
          }
          else
          {
            v25 = *(_BYTE *)(v12 + 1919) || *(_DWORD *)(v12 + 464) == 2 && *(int *)(v24 + 3116) >= 2000;
            LOBYTE(Timeout) = v25;
            v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(*((_QWORD *)v23 + 95) + 8LL) + 752LL))(
                    *((_QWORD *)v23 + 96),
                    *((_QWORD *)v49 + 4),
                    Count,
                    v9,
                    Timeout,
                    -2);
          }
          v27 = v26;
          if ( v26 >= 0 )
          {
            v53 = v50;
            v50 = v23;
            if ( v43 == 1 )
            {
              v28 = v55;
              RtlWriteULong64ToUser(&v55->VirtualAddress, v9->VirtualAddress);
              RtlWriteULong64ToUser(&v28->PagingFenceValue, v9->PagingFenceValue);
            }
          }
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
          if ( v52 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 160));
            ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 144), 0);
          }
          else
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
          }
          KeLeaveCriticalRegion();
          DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v47);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
          v31 = v46 == 0;
          goto LABEL_42;
        }
        v27 = -1073741811;
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v22, (__int64)v10);
        WdLogGlobalForLineNumber = 13439;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DXGALLOCATION 0x%p device does not match DXGPAGINGQUEUE 0x%p device",
          -1073741811LL,
          (__int64)v22,
          (__int64)v10,
          0LL,
          0LL);
      }
      else
      {
        v27 = -1073741811;
        WdLogSingleEntry3(2LL, -1073741811LL, v9->hAllocation, (__int64)Current);
        WdLogGlobalForLineNumber = 13427;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
          -1073741811LL,
          v9->hAllocation,
          (__int64)Current,
          0LL,
          0LL);
      }
LABEL_72:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v48);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v51);
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v47);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
      v31 = v46 == 0;
      goto LABEL_42;
    }
    v22 = 0LL;
    goto LABEL_32;
  }
  COREACCESS::Release((COREACCESS *)v57);
  if ( v66 )
  {
LABEL_54:
    COREACCESS::Release((COREACCESS *)v61);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v51);
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v47);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v44);
  }
  return 3221226166LL;
}
