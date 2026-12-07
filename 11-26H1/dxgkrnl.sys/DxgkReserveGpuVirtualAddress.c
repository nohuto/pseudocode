/*
 * XREFs of DxgkReserveGpuVirtualAddress
 * Callers:
 *     ?VmBusReserveGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPAGINGQUEUEBYHANDLE@@QEAA@XZ
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidMmFreeGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEBU_D3DKMT_FREEGPUVIRTUALADDRESS@@@Z
 *     ?VidMmReserveGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEAUVIDMM_PAGING_QUEUE@@PEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     ?VmBusSendReserveGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAUD3DDDI_RESERVEGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkReserveGpuVirtualAddress(struct D3DDDI_RESERVEGPUVIRTUALADDRESS *a1, __int64 a2, __int64 a3)
{
  char CurrentThreadPreviousMode; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r12
  struct D3DDDI_RESERVEGPUVIRTUALADDRESS *v8; // rdi
  struct DXGPAGINGQUEUE *v9; // rsi
  struct DXGADAPTER *v10; // rbx
  struct VIDMM_PAGING_QUEUE *v11; // r14
  VIDMM_EXPORT **v12; // r15
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DXGADAPTER **v17; // rax
  int PairingAdapters; // r15d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  struct DXGADAPTER *v24; // r14
  int v25; // ebx
  int HostProcess; // eax
  char v27; // [rsp+50h] [rbp-198h]
  int v28; // [rsp+58h] [rbp-190h] BYREF
  __int64 v29; // [rsp+60h] [rbp-188h]
  char v30; // [rsp+68h] [rbp-180h]
  struct DXGADAPTER *v31; // [rsp+70h] [rbp-178h] BYREF
  unsigned __int64 v32; // [rsp+78h] [rbp-170h] BYREF
  _BYTE v33[8]; // [rsp+80h] [rbp-168h] BYREF
  struct DXGADAPTER *v34; // [rsp+88h] [rbp-160h] BYREF
  struct DXGPAGINGQUEUE *v35; // [rsp+90h] [rbp-158h] BYREF
  DXGADAPTER *v36[2]; // [rsp+98h] [rbp-150h] BYREF
  struct D3DDDI_RESERVEGPUVIRTUALADDRESS *v37; // [rsp+A8h] [rbp-140h]
  _BYTE v38[144]; // [rsp+D0h] [rbp-118h] BYREF
  _BYTE Destination[80]; // [rsp+160h] [rbp-88h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2098;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2098);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2098);
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v27 = CurrentThreadPreviousMode;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13518;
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
LABEL_53:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    v23 = v30 == 0;
LABEL_48:
    if ( !v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
    }
    return 3221225485LL;
  }
  memset(Destination, 0, 0x48uLL);
  if ( CurrentThreadPreviousMode == 1 )
  {
    v8 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)Destination;
    v37 = (struct D3DDDI_RESERVEGPUVIRTUALADDRESS *)Destination;
    RtlCopyFromUser(Destination, a1, 0x48uLL);
  }
  else
  {
    v8 = a1;
    v37 = a1;
  }
  if ( v8->ReservationType > D3DDDIGPUVIRTUALADDRESS_RESERVE_ZERO )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 13547;
    goto LABEL_53;
  }
  v35 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)v33, v8->hPagingQueue, Current, &v35, 0);
  v34 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v36, v8->hPagingQueue, Current, &v34, 0);
  v9 = v35;
  v10 = v34;
  if ( !v35 && !v34 )
  {
    WdLogSingleEntry2(3LL, v8->hPagingQueue, -1073741811LL);
    WdLogGlobalForLineNumber = 13561;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
    goto LABEL_53;
  }
  v11 = 0LL;
  if ( !v34 )
  {
    v10 = *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v35 + 2) + 16LL) + 16LL);
    v11 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)v35 + 4);
  }
  v31 = 0LL;
  if ( *((_QWORD *)v10 + 405) )
  {
    v31 = v10;
    if ( v10 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v10 + 3);
      v32 = -1LL;
    }
LABEL_15:
    v12 = (VIDMM_EXPORT **)*((_QWORD *)v31 + 405);
    if ( *((_BYTE *)v31 + 209) )
    {
      v24 = v31;
      if ( v9 )
      {
        v25 = *((_DWORD *)v9 + 7);
      }
      else
      {
        v25 = *((_DWORD *)v31 + 1216);
      }
      HostProcess = DXGPROCESS::GetHostProcess(Current);
      v13 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendReserveGpuVirtualAddress(
              (struct DXGADAPTER *)((char *)v24 + 4776),
              HostProcess,
              v25,
              v8);
      goto LABEL_20;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v31, 0LL);
    v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL);
    if ( v13 < 0 )
    {
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      DXGADAPTER_REFERENCE::Assign(&v31, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
LABEL_25:
      DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
        }
      }
      return (unsigned int)v13;
    }
    if ( v8->Reserved0 == 1 )
    {
      if ( v11 )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13622;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      DXGADAPTER_REFERENCE::Assign(&v31, 0LL);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v36);
    }
    else
    {
      if ( v8->Reserved0 <= 1 )
      {
LABEL_19:
        v13 = VIDMM_EXPORT::VidMmReserveGpuVirtualAddress(v12[95], v12[96], Current, v11, v8);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
LABEL_20:
        if ( v13 >= 0 )
        {
          v34 = (struct DXGADAPTER *)v12;
          v35 = Current;
          if ( v27 == 1 )
          {
            RtlWriteULong64ToUser(&a1->VirtualAddress, v8->VirtualAddress);
            RtlWriteULong64ToUser(&a1->PagingFenceValue, v8->PagingFenceValue);
          }
        }
        if ( v31 )
        {
          DXGADAPTER::ReleaseReference(v31);
        }
        v31 = 0LL;
        if ( v36[0] )
        {
          DXGADAPTER::ReleaseReference(v36[0]);
        }
        goto LABEL_25;
      }
      WdLogSingleEntry1(3LL, -1073741811LL);
      WdLogGlobalForLineNumber = 13616;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
      if ( v31 )
      {
        DXGADAPTER::ReleaseReference(v31);
      }
      v31 = 0LL;
      if ( v36[0] )
      {
        DXGADAPTER::ReleaseReference(v36[0]);
      }
    }
    DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    v23 = v30 == 0;
    goto LABEL_48;
  }
  v17 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v31);
  PairingAdapters = DxgkpGetPairingAdapters(v10, 0, v17, &v32, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    goto LABEL_15;
  }
  WdLogSingleEntry1(3LL, (__int64)v10);
  WdLogGlobalForLineNumber = 13589;
  if ( v31 )
  {
    DXGADAPTER::ReleaseReference(v31);
  }
  v31 = 0LL;
  if ( v36[0] )
  {
    DXGADAPTER::ReleaseReference(v36[0]);
  }
  DXGPAGINGQUEUEBYHANDLE::~DXGPAGINGQUEUEBYHANDLE((DXGPAGINGQUEUEBYHANDLE *)v33);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
  }
  return (unsigned int)PairingAdapters;
}
