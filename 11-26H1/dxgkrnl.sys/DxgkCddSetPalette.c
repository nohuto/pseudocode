/*
 * XREFs of ?DxgkCddSetPalette@@YAJQEAXPEBU_DXGKARG_SETPALETTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DdiSetPalette@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETPALETTE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddSetPalette(struct DXGADAPTER *a1, const struct _DXGKARG_SETPALETTE *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  __int64 v9; // r12
  int PairingAdapters; // eax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v15; // rbx
  ADAPTER_DISPLAY **v16; // rdi
  int v17; // eax
  __int64 v18; // r14
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // [rsp+30h] [rbp-D0h]
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char v25; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v26; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v27; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[144]; // [rsp+90h] [rbp-70h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 3010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 3010);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 3010);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  VidPnSourceId = a2->VidPnSourceId;
  v9 = (__int64)Current;
  v27 = 0LL;
  v26 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(a1, VidPnSourceId, &v27, &v29, &v26, &v28, 0);
  v11 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v15 = (__int64 *)v27;
    v16 = (ADAPTER_DISPLAY **)v26;
    if ( !v27 || !v26 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2392;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pDisplayAdapter != NULL)",
        2392LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS(
      (COREADAPTERACCESS *)v30,
      (struct DXGADAPTER *const)v15,
      (struct DXGADAPTER *const)v16);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v15);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v16);
    v17 = COREADAPTERACCESS::AcquireExclusive((__int64)v30, 2, 0);
    LODWORD(v18) = v17;
    if ( v17 >= 0 )
    {
      if ( !v15[405] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2409;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pRenderAdapter->IsRenderAdapter()",
          2409LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !v16[404] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2410;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2410LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      ADAPTER_RENDER::FlushScheduler(v15[405], 6, 0xFFFFFFFFLL, 0);
      v18 = (int)ADAPTER_DISPLAY::DdiSetPalette(v16[404], a2, v19);
      ADAPTER_RENDER::FlushScheduler(v15[405], 7, 0xFFFFFFFFLL, 0);
      if ( (int)v18 < 0 )
      {
        WdLogSingleEntry4(2LL, v18, (__int64)v16, a2->VidPnSourceId, v9);
        v22 = a2->VidPnSourceId;
        WdLogGlobalForLineNumber = 2424;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x DdiSetPalette() failed 0x%I64x 0x%I64x 0x%I64x",
          v18,
          (__int64)v16,
          v22,
          v9,
          0LL);
      }
    }
    else
    {
      WdLogSingleEntry4(4LL, v17, (__int64)v15, (__int64)v16, v9);
      WdLogGlobalForLineNumber = 2405;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v30);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
    }
    return (unsigned int)v18;
  }
  else
  {
    WdLogSingleEntry2(2LL, (__int64)a1, PairingAdapters);
    WdLogGlobalForLineNumber = 2386;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x in DxgkCddSetPalette (ntStatus = 0x%I64x).",
      (__int64)a1,
      v11,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v23);
      }
    }
    return (unsigned int)v11;
  }
}
