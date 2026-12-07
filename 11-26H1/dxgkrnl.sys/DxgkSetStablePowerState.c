/*
 * XREFs of DxgkSetStablePowerState
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseStablePowerReference@ADAPTER_RENDER@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetStablePowerState(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 *Current; // rsi
  struct DXGADAPTER *v7; // rbx
  int PairingAdapters; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  struct DXGADAPTER *v12; // rdi
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rbx
  unsigned __int64 *v18; // r14
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // [rsp+50h] [rbp-108h] BYREF
  __int64 v29; // [rsp+58h] [rbp-100h]
  char v30; // [rsp+60h] [rbp-F8h]
  __int64 Destination; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGADAPTER *v32; // [rsp+70h] [rbp-E8h] BYREF
  DXGADAPTER *v33[2]; // [rsp+78h] [rbp-E0h] BYREF
  unsigned __int64 v34; // [rsp+88h] [rbp-D0h] BYREF
  _BYTE v35[144]; // [rsp+90h] [rbp-C8h] BYREF

  v28 = -1;
  v29 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2124;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2124);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2124);
  Current = (unsigned __int64 *)DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4545;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 4545LL, 0LL, 0LL, 0LL, 0LL);
LABEL_22:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v28);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v32 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v33, Destination, (struct DXGPROCESS *)Current, &v32, 1);
  v7 = v32;
  if ( !v32 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 4569;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      (unsigned int)Destination,
      0LL,
      0LL,
      0LL);
LABEL_21:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    goto LABEL_22;
  }
  v32 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v7, 0, &v32, &v34, 0LL, 0LL, 0);
  if ( PairingAdapters >= 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(Current + 27, 0);
    Current[28] = (unsigned __int64)KeGetCurrentThread();
    v12 = v32;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v35, v32, 0LL);
    v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v35, 0LL);
    DXGADAPTER::ReleaseReference(v12);
    if ( v13 >= 0 )
    {
      v16 = *((_QWORD *)v12 + 405);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v16 + 72), 0);
      *(_QWORD *)(v16 + 80) = KeGetCurrentThread();
      RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo((DXGPROCESS *)Current, *((_DWORD *)v12 + 60));
      v18 = (unsigned __int64 *)*((_QWORD *)v12 + 405);
      if ( !RenderAdapterInfo )
      {
        v18[10] = 0LL;
        ExReleasePushLockExclusiveEx(v18 + 9, 0);
        KeLeaveCriticalRegion();
        WdLogSingleEntry2(3LL, (__int64)v12, (__int64)Current);
        WdLogGlobalForLineNumber = 4620;
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
        Current[28] = 0LL;
        ExReleasePushLockExclusiveEx(Current + 27, 0);
        KeLeaveCriticalRegion();
        goto LABEL_21;
      }
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v18 + 225, 0);
      v18[226] = (unsigned __int64)KeGetCurrentThread();
      v23 = *((_DWORD *)RenderAdapterInfo + 15);
      if ( HIDWORD(Destination) )
      {
        if ( !v23 )
        {
          ADAPTER_RENDER::AddStablePowerReference(*((ADAPTER_RENDER **)v12 + 405), v21, v22);
        }
        ++*((_DWORD *)RenderAdapterInfo + 15);
      }
      else if ( v23 )
      {
        v24 = v23 - 1;
        *((_DWORD *)RenderAdapterInfo + 15) = v24;
        if ( !v24 )
        {
          ADAPTER_RENDER::ReleaseStablePowerReference(*((ADAPTER_RENDER **)v12 + 405), v21, v22);
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, (__int64)Current, (__int64)v12);
        WdLogGlobalForLineNumber = 4652;
      }
      v18[226] = 0LL;
      ExReleasePushLockExclusiveEx(v18 + 225, 0);
      KeLeaveCriticalRegion();
      v25 = *((_QWORD *)v12 + 405);
      *(_QWORD *)(v25 + 80) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v25 + 72), 0);
      KeLeaveCriticalRegion();
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
      Current[28] = 0LL;
      ExReleasePushLockExclusiveEx(Current + 27, 0);
      KeLeaveCriticalRegion();
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v28);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v12);
      WdLogGlobalForLineNumber = 4604;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v35);
      Current[28] = 0LL;
      ExReleasePushLockExclusiveEx(Current + 27, 0);
      KeLeaveCriticalRegion();
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
      if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v28);
      }
      return (unsigned int)v13;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)v7);
    WdLogGlobalForLineNumber = 4580;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v28);
    }
    return (unsigned int)PairingAdapters;
  }
}
