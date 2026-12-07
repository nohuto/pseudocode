/*
 * XREFs of DxgkFlushPresentHistory
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkFlushPresentHistory(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  struct DXGADAPTER *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // r8
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  char v21; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v22; // [rsp+68h] [rbp-98h] BYREF
  DXGADAPTER *v23[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v24[144]; // [rsp+80h] [rbp-80h] BYREF

  v3 = (unsigned int)a1;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2189;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2189);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2189);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6865;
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
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v19);
      }
    }
    return 3221225485LL;
  }
  v22 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v23, v3, Current, &v22, 1);
  v7 = v22;
  if ( !v22 )
  {
    WdLogSingleEntry2(3LL, v3, -1073741811LL);
    WdLogGlobalForLineNumber = 6876;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v23);
    goto LABEL_9;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v24, v22, 0LL);
  v12 = COREADAPTERACCESS::AcquireExclusive((__int64)v24, 2, v11);
  v13 = v12;
  if ( v12 == -1073741130 )
  {
    goto LABEL_23;
  }
  if ( v12 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v23);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v19);
    }
    return v13;
  }
  v16 = *((_QWORD *)v7 + 405);
  if ( v16 )
  {
    if ( !*((_BYTE *)v7 + 209) )
    {
      ADAPTER_RENDER::FlushScheduler(v16, 1, 0xFFFFFFFFLL, 0);
    }
LABEL_23:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
    if ( v23[0] )
    {
      DXGADAPTER::ReleaseReference(v23[0]);
    }
    goto LABEL_25;
  }
  WdLogSingleEntry2(3LL, v3, -1073741637LL);
  WdLogGlobalForLineNumber = 6900;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v23);
LABEL_25:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v19);
  }
  return 0LL;
}
