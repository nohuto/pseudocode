/*
 * XREFs of DxgkSetDodIndirectSwapchain
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DodSetIndirectSwapchain@ADAPTER_DISPLAY@@QEAAJIPEAX@Z
 *     ?DodTerminateIndirectOutput@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSetDodIndirectSwapchain(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rdi
  struct DXGADAPTER *v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  ADAPTER_DISPLAY *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-108h] BYREF
  __int64 v22; // [rsp+58h] [rbp-100h]
  char v23; // [rsp+60h] [rbp-F8h]
  _BYTE v24[8]; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGDEVICE *v25; // [rsp+70h] [rbp-E8h] BYREF
  DXGADAPTER *v26[2]; // [rsp+78h] [rbp-E0h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-D0h] BYREF
  void *v28[2]; // [rsp+98h] [rbp-C0h]
  struct DXGADAPTER *v29; // [rsp+A8h] [rbp-B0h] BYREF
  _BYTE v30[144]; // [rsp+B0h] [rbp-A8h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2114;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2114);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2114);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10130;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 10130LL, 0LL, 0LL, 0LL, 0LL);
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)v28 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x20uLL);
  v25 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, DWORD1(Destination), Current, &v25);
  if ( !v25 )
  {
    WdLogSingleEntry1(3LL, DWORD1(Destination));
    WdLogGlobalForLineNumber = 10153;
LABEL_32:
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
    goto LABEL_33;
  }
  v29 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v26, Destination, Current, &v29, 1);
  v7 = v29;
  if ( !v29 )
  {
    WdLogSingleEntry1(3LL, (unsigned int)Destination);
    WdLogGlobalForLineNumber = 10164;
LABEL_31:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v26);
    goto LABEL_32;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v30, v29, 0LL);
  v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v30, 0LL);
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)v7 + 405) || (*((_DWORD *)v7 + 111) & 0x100) == 0 )
    {
      WdLogSingleEntry1(3LL, (unsigned int)Destination);
      WdLogGlobalForLineNumber = 10183;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
      goto LABEL_31;
    }
    if ( ADAPTER_DISPLAY::IsVidPnSourceOwner(*((ADAPTER_DISPLAY **)v7 + 404), v25, DWORD2(Destination)) )
    {
      v14 = (ADAPTER_DISPLAY *)*((_QWORD *)v7 + 404);
      if ( LODWORD(v28[1]) )
      {
        v15 = ADAPTER_DISPLAY::DodTerminateIndirectOutput(v14, DWORD2(Destination));
      }
      else
      {
        v15 = ADAPTER_DISPLAY::DodSetIndirectSwapchain(v14, DWORD2(Destination), v28[0]);
      }
      v16 = v15;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v26);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
      }
      return v16;
    }
    else
    {
      WdLogSingleEntry3(3LL, (__int64)v25, (__int64)v7, DWORD2(Destination));
      WdLogGlobalForLineNumber = 10189;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
      DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v26);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v21);
      }
      return 3221225506LL;
    }
  }
  else
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v26);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v21);
    }
    return (unsigned int)v8;
  }
}
