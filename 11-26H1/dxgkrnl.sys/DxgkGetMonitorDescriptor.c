/*
 * XREFs of ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 * Callers:
 *     DxgkGetMonitorDisplayId
 *     DxgkGetMonitorEdid
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorHandle@MONITOR_MGR@@SAPEAUHDXGMONITOR__@@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorGetDisplayIDFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorGetEdidFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetMonitorDescriptor(
        struct _LUID a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned __int8 *a6)
{
  char v6; // si
  ULONG LowPart; // edi
  __int64 v8; // rbx
  __int64 v9; // r14
  unsigned int v10; // r15d
  int v11; // eax
  __int64 v12; // r13
  DXGGLOBAL *Global; // rax
  ULONG v14; // ebx
  struct DXGADAPTER *v15; // rax
  DXGADAPTER *v16; // r13
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // r8
  bool v28; // zf
  __int64 v29; // r14
  __int64 v30; // rax
  MONITOR_MGR *v31; // rbx
  int MonitorInstance; // eax
  struct DXGMONITOR *v33; // rbx
  struct HDXGMONITOR__ *MonitorHandle; // r15
  int EdidFromMonitor; // eax
  void *v36; // r8
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // r8
  bool v40; // zf
  int DisplayIDFromMonitor; // eax
  __int64 v42; // rsi
  __int64 v43; // r14
  __int64 v44; // rsi
  __int64 v45; // r14
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 HighPart; // rdi
  __int64 v49; // rsi
  __int64 v50; // r14
  __int64 v51; // rbx
  char v52; // [rsp+50h] [rbp-B0h]
  int v53; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v54; // [rsp+60h] [rbp-A0h]
  char v55; // [rsp+68h] [rbp-98h]
  unsigned int v56; // [rsp+70h] [rbp-90h]
  unsigned int v57; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v58; // [rsp+78h] [rbp-88h]
  struct _LUID v59; // [rsp+80h] [rbp-80h] BYREF
  struct _LUID v60; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v61; // [rsp+90h] [rbp-70h] BYREF
  struct DXGMONITOR *v62; // [rsp+98h] [rbp-68h]
  unsigned __int8 *v63; // [rsp+A0h] [rbp-60h]
  unsigned int *v64; // [rsp+A8h] [rbp-58h]
  _BYTE v65[144]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = a3;
  v64 = a5;
  LowPart = a1.LowPart;
  v8 = a4;
  v9 = a2;
  v63 = a6;
  v58 = a4;
  v52 = a3;
  v56 = a2;
  v60 = a1;
  v53 = -1;
  v54 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v55 = 1;
    v53 = 2187;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2187);
    }
  }
  else
  {
    v55 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v53, 2187);
  v59 = 0LL;
  v10 = -1073741811;
  v57 = 0;
  if ( v6 && (v8 & 0x7F) != 0 )
  {
    WdLogSingleEntry2(3LL, v8, 128LL);
    WdLogGlobalForLineNumber = 8475;
LABEL_41:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
    v40 = v55 == 0;
    goto LABEL_42;
  }
  v11 = DxgkConvertLegacyQDCAdapterAndIdToActual(&v60, v9, &v59, &v57);
  v12 = v11;
  if ( v11 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v14 = v59.LowPart;
    v15 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v59, &v61);
    v16 = v15;
    if ( !v15 )
    {
      HighPart = v59.HighPart;
      WdLogSingleEntry4(2LL, v59.HighPart, v14, -1073741811LL, 0LL);
      WdLogGlobalForLineNumber = 8508;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetMonitorDescriptor function, returning 0x%I64x.",
        HighPart,
        v14,
        -1073741811LL,
        0LL,
        0LL);
      goto LABEL_41;
    }
    if ( !*((_QWORD *)v15 + 404) )
    {
      DXGADAPTER::ReleaseReference(v15);
      v25 = v59.HighPart;
      WdLogSingleEntry4(2LL, v59.HighPart, v14, -1073741811LL, 1LL);
      WdLogGlobalForLineNumber = 8518;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter 0x%I64x%08I64x is not a display adapter, returning 0x%I64x",
        v25,
        v14,
        -1073741811LL,
        1LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
      if ( v55 )
      {
        v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
        goto LABEL_16;
      }
      return v10;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v65, v15, 0LL);
    DXGADAPTER::ReleaseReference(v16);
    v17 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v65, 0LL);
    v21 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(3LL, v59.HighPart, v14, v17);
      WdLogGlobalForLineNumber = 8536;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
      if ( v55 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v53);
        }
      }
      return v21;
    }
    v29 = v57;
    v30 = WdLogNewEntry5_WdTrace(v19, v18, v20);
    *(_QWORD *)(v30 + 24) = v29;
    *(_QWORD *)(v30 + 32) = v16;
    WdLogGlobalForLineNumber = 2472;
    if ( (_DWORD)v29 != -1 )
    {
      if ( !*((_QWORD *)v16 + 404) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2493;
      }
      v31 = *(MONITOR_MGR **)(*((_QWORD *)v16 + 404) + 112LL);
      if ( v31 )
      {
        v62 = 0LL;
        v61 = (unsigned __int64)DxgkGetMonitorDescriptor;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v61);
        MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v31, v29, 0, (struct MONITOR_REF_ACCESSOR *)&v61);
        v10 = MonitorInstance;
        if ( MonitorInstance == -1073741275 )
        {
          WdLogSingleEntry2(7LL, (unsigned int)v29, (__int64)v31);
          WdLogGlobalForLineNumber = 2518;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v61);
          v10 = -1073741275;
        }
        else
        {
          if ( MonitorInstance >= 0 )
          {
            v33 = v62;
            if ( !v62 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2530;
            }
            v62 = 0LL;
            MonitorHandle = MONITOR_MGR::_GetMonitorHandle(v33);
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v61);
            if ( !MonitorHandle )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8561;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                8561LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( v52 )
            {
              EdidFromMonitor = MonitorGetEdidFromMonitor(MonitorHandle, v58, v64, v63);
              if ( EdidFromMonitor < 0 )
              {
                v49 = v56;
                v50 = v60.HighPart;
                v51 = EdidFromMonitor;
                WdLogSingleEntry5(2LL, v60.HighPart, LowPart, v56, EdidFromMonitor, 1LL);
                WdLogGlobalForLineNumber = 8577;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to get monitor EDID from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
                  v50,
                  LowPart,
                  v49,
                  v51,
                  1LL);
              }
              v37 = 0;
            }
            else
            {
              DisplayIDFromMonitor = MonitorGetDisplayIDFromMonitor(MonitorHandle, v58, v64, v63);
              v37 = DisplayIDFromMonitor;
              if ( (int)(DisplayIDFromMonitor + 0x80000000) >= 0 && DisplayIDFromMonitor != -1073741789 )
              {
                WdLogSingleEntry4(3LL, v60.HighPart, LowPart, v56, DisplayIDFromMonitor);
                WdLogGlobalForLineNumber = 8596;
              }
            }
            if ( (int)MonitorReleaseMonitorHandle(v16, MonitorHandle, v36) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 8606;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NT_SUCCESS(Status2)",
                8606LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
            if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v53);
            }
            return v37;
          }
          WdLogSingleEntry2(2LL, (unsigned int)v29, (__int64)v31);
          WdLogGlobalForLineNumber = 2525;
          MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v61);
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)v16);
        WdLogGlobalForLineNumber = 2503;
      }
    }
    v42 = v56;
    v43 = v60.HighPart;
    WdLogSingleEntry5(2LL, v60.HighPart, LowPart, v56, (int)v10, 0LL);
    WdLogGlobalForLineNumber = 8557;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get connected monitor from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v43,
      LowPart,
      v42,
      (int)v10,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v65);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
    v40 = v55 == 0;
LABEL_42:
    if ( !v40 )
    {
      v28 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_16:
      if ( !v28 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v53);
      }
      return v10;
    }
    return v10;
  }
  v44 = v9;
  v45 = v60.HighPart;
  WdLogSingleEntry4(2LL, v60.HighPart, LowPart, v44, v11);
  WdLogGlobalForLineNumber = 8492;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get adapter LUID from LUID (0x%I64x%08I64x), target ID 0x%I64x (Status = 0x%I64x).",
    v45,
    LowPart,
    v44,
    v12,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v53);
  if ( v55 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v53);
  }
  return (unsigned int)v12;
}
