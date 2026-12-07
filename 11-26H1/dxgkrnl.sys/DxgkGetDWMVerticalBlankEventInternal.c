/*
 * XREFs of ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 * Callers:
 *     DxgkGetDWMVerticalBlankEvent
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetVBlankEvent@ADAPTER_DISPLAY@@QEAAJIPEAPEAU_KEVENT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDWMVerticalBlankEventInternal(__int64 a1, unsigned int a2, __int64 a3, struct _KEVENT **a4)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rsi
  struct DXGADAPTER *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGADAPTER *v18; // r15
  struct DXGADAPTER *v19; // rsi
  int PairingAdapters; // eax
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGADAPTER *v24; // r12
  ADAPTER_DISPLAY **v25; // r14
  __int64 v26; // rbx
  int v27; // r15d
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // zf
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h]
  char v35; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v36; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v37; // [rsp+70h] [rbp-90h]
  struct DXGADAPTER *v38; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v39[2]; // [rsp+80h] [rbp-80h] BYREF
  struct DXGADAPTER *v40; // [rsp+90h] [rbp-70h] BYREF
  struct _KEVENT **v41; // [rsp+98h] [rbp-68h]
  unsigned __int64 v42; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v43; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v44[144]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = (unsigned int)a3;
  v41 = a4;
  v37 = a3;
  v5 = a2;
  v6 = (unsigned int)a1;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2192;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2192);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2192);
  v7 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  Current = DXGPROCESS::GetCurrent(v9, v8);
  v11 = Current;
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7032;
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
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v14 = v35 == 0;
LABEL_41:
    if ( !v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v33);
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(3LL, -1073741790LL);
    WdLogGlobalForLineNumber = 7040;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v33);
    }
    return 3221225506LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v39, v6, Current, &v36, 1);
  v18 = v36;
  if ( !v36 )
  {
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 7050;
LABEL_16:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    goto LABEL_7;
  }
  if ( (_DWORD)v5 )
  {
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v36, v5, v11, &v38);
    v7 = v38;
    if ( !v38 )
    {
      WdLogSingleEntry2(3LL, (__int64)v18, v5);
      WdLogGlobalForLineNumber = 7065;
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
      goto LABEL_16;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v38 + 8);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
    v19 = v7;
  }
  else
  {
    v19 = 0LL;
  }
  v36 = v7;
  v40 = 0LL;
  v38 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v18, v4, &v40, &v43, &v38, &v42, 0);
  v21 = PairingAdapters;
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry3(2LL, (__int64)v18, v4, PairingAdapters);
    WdLogGlobalForLineNumber = 7091;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x (Status 0x%I64x)!",
      (__int64)v18,
      v4,
      v21,
      0LL,
      0LL);
    if ( v19 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v19 + 2), v19);
    }
    if ( v39[0] )
    {
      DXGADAPTER::ReleaseReference(v39[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v33);
    }
    return (unsigned int)v21;
  }
  v24 = v40;
  v25 = (ADAPTER_DISPLAY **)v38;
  if ( !v40 || !v38 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7097;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
      7097LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v37 >= *((_DWORD *)v25[404] + 24) )
  {
    v26 = v37;
    WdLogSingleEntry2(2LL, v37, -1073741811LL);
    WdLogGlobalForLineNumber = 7103;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v26,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v14 = v35 == 0;
    goto LABEL_41;
  }
  if ( v19 && (v24 != *(struct DXGADAPTER **)(*((_QWORD *)v19 + 2) + 16LL) || v25 != *((ADAPTER_DISPLAY ***)v19 + 237)) )
  {
    WdLogSingleEntry2(3LL, (__int64)v18, v5);
    WdLogGlobalForLineNumber = 7114;
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v14 = v35 == 0;
    goto LABEL_41;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v44, v24, (struct DXGADAPTER *const)v25);
  DXGADAPTER::ReleaseReference(v24);
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v25);
  v27 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v44, 0LL);
  if ( v27 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
    if ( v7 && _InterlockedExchangeAdd64((volatile signed __int64 *)v19 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v19 + 2), v19);
    }
    if ( v39[0] )
    {
      DXGADAPTER::ReleaseReference(v39[0]);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v30 = v35 == 0;
    goto LABEL_63;
  }
  if ( !*((_QWORD *)v24 + 405) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7132;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pRenderAdapter->IsRenderAdapter()",
      7132LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !v25[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7133;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      7133LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !(_DWORD)v5 || *((_DWORD *)v7 + 152) == 1 )
  {
    ADAPTER_DISPLAY::GetVBlankEvent(v25[404], v37, v41);
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v44);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v30 = v35 == 0;
LABEL_63:
    if ( !v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v33);
    }
    return (unsigned int)v27;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v44);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v36);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v39);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v33);
  }
  return 3221226166LL;
}
