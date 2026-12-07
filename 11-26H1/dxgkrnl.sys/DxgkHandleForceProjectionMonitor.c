/*
 * XREFs of DxgkHandleForceProjectionMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorCreateSimulatedMonitor@@YAJPEAXIW4_DMM_VIDPN_MONITOR_TYPE@@PEAUHDXGMONITOR__@@0EPEAPEAU2@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorDestroySimulatedMonitor@@YAJPEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateMonitorConnections
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkHandleForceProjectionMonitor(struct _LUID a1, unsigned int a2, unsigned int a3, int a4)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r13d
  int v11; // r15d
  __int64 v12; // r12
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v14; // rax
  int v15; // ebx
  DXGADAPTER *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  bool v19; // zf
  int v20; // r8d
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  unsigned int v25; // esi
  int IsTargetForceable; // eax
  int MonitorHandle; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  int MonitorType; // eax
  void *v31; // r8
  int SimulatedMonitor; // eax
  __int64 v33; // r15
  int v34; // eax
  struct HDXGMONITOR__ **v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  bool v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-ACh]
  unsigned int v40; // [rsp+58h] [rbp-A8h]
  struct HDXGMONITOR__ *v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h]
  char v44; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+80h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v46; // [rsp+88h] [rbp-78h]
  char v47[8]; // [rsp+90h] [rbp-70h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v48; // [rsp+98h] [rbp-68h]
  _BYTE v49[144]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = a3;
  v5 = a2;
  v7 = a4;
  v41 = (struct HDXGMONITOR__ *)a1;
  v40 = a3;
  v39 = a2;
  v47[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v47, 0LL, 0x29u, 0);
  v46 = v48;
  v42 = -1;
  v43 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2179;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerEnter, v9, 2179);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2179);
  WdLogSingleEntry5(4LL, v4, v5, v7, SHIDWORD(v41), a1.LowPart);
  WdLogGlobalForLineNumber = 1978;
  v10 = v4 & 0x7FFFFFFF;
  if ( ((unsigned int)v4 & 0x7FFFFFFF) > 2 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 1988;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified an invalid force projection monitor action %I64u.",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_58:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    v19 = v44 == 0;
LABEL_59:
    if ( !v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v42);
    }
    LODWORD(v21) = -1073741811;
    goto LABEL_63;
  }
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      v11 = 3;
      v12 = 3LL;
    }
    else
    {
      if ( (_DWORD)v7 != 2 )
      {
        WdLogSingleEntry1(2LL, v7);
        WdLogGlobalForLineNumber = 2002;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Caller specified an invalid force projection monitor type %I64u.",
          v7,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_58;
      }
      v11 = 4;
      v12 = 4LL;
    }
  }
  else
  {
    v11 = 2;
    v12 = 2LL;
  }
  Global = DXGGLOBAL::GetGlobal();
  v14 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, (unsigned __int64 *)&v41);
  v15 = 0;
  v16 = v14;
  if ( !v14 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2016;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    v19 = v44 == 0;
    goto LABEL_59;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v49, v14, 0LL);
  v21 = (int)COREADAPTERACCESS::AcquireExclusive((__int64)v49, v20 + 1, v20);
  DXGADAPTER::ReleaseReference(v16);
  if ( (int)v21 >= 0 )
  {
    v25 = v39;
    v40 >>= 31;
    v38 = 0;
    IsTargetForceable = DmmIsTargetForceable((__int64)v16, v39, &v38, 0);
    LODWORD(v21) = IsTargetForceable;
    if ( IsTargetForceable >= 0 && !v38 )
    {
      WdLogSingleEntry2(4LL, v25, (__int64)v16);
      WdLogGlobalForLineNumber = 2047;
LABEL_50:
      LODWORD(v21) = -1073741811;
      goto LABEL_53;
    }
    v45 = 0;
    if ( IsTargetForceable < 0 )
    {
      goto LABEL_53;
    }
    v41 = 0LL;
    MonitorHandle = MonitorGetMonitorHandle(v16, v25, 0LL, DxgkHandleForceProjectionMonitor, &v41);
    LODWORD(v21) = MonitorHandle;
    if ( MonitorHandle < 0 )
    {
      if ( MonitorHandle != -1073741275 )
      {
        goto LABEL_53;
      }
      if ( v41 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2083;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"hOldMonitor == NULL", 2083LL, 0LL, 0LL, 0LL, 0LL);
      }
      LODWORD(v21) = 0;
    }
    else
    {
      MonitorType = MonitorGetMonitorType(v41, (enum _DMM_VIDPN_MONITOR_TYPE *)&v45, v28);
      v15 = v45;
      LODWORD(v21) = MonitorType;
      if ( MonitorType >= 0 && !v45 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2072;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(!NT_SUCCESS(ntStatus)) || (OldMonitorType != DMM_VMT_UNINITIALIZED)",
          2072LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (int)MonitorReleaseMonitorHandle(v16, v41, v31) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2077;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(_ntStatus)", 2077LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (int)v21 < 0 )
      {
        goto LABEL_53;
      }
    }
    if ( v10 != 2 )
    {
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          goto LABEL_53;
        }
        if ( !v15 )
        {
          v33 = v39;
          WdLogSingleEntry1(2LL, v39);
          WdLogGlobalForLineNumber = 2139;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Caller specified traget %I64u does not have any monitor connected.\n",
            v33,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_50;
        }
        if ( v11 != v15 )
        {
          WdLogSingleEntry2(3LL, v12, v15);
          WdLogGlobalForLineNumber = 2147;
          goto LABEL_50;
        }
        SimulatedMonitor = MonitorDestroySimulatedMonitor((PERESOURCE *)v16, v39, (GUID *)v46);
      }
      else
      {
        if ( v15 && (v15 != 1 || v11 == 4) && v15 != 5 && v11 >= v15 )
        {
          WdLogSingleEntry2(2LL, v12, v15);
          WdLogGlobalForLineNumber = 2130;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"The new force porjection monitor type %I64u has lower priority than old one %I64u.\n",
            v12,
            v15,
            0LL,
            0LL,
            0LL);
          goto LABEL_53;
        }
        SimulatedMonitor = MonitorCreateSimulatedMonitor(
                             (__int64)v16,
                             v39,
                             (unsigned int)v11,
                             v29,
                             (__int64)v36,
                             0,
                             v37,
                             (GUID *)v46);
      }
      LODWORD(v21) = SimulatedMonitor;
    }
LABEL_53:
    COREADAPTERACCESS::Release((COREADAPTERACCESS *)v49);
    if ( (_BYTE)v40 )
    {
      v34 = DxgkInvalidateMonitorConnections(1LL);
      if ( v34 < 0 )
      {
        WdLogSingleEntry1(3LL, v34);
        WdLogGlobalForLineNumber = 2171;
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
    v24 = v44 == 0;
    goto LABEL_17;
  }
  WdLogSingleEntry2(3LL, (__int64)v16, v21);
  WdLogGlobalForLineNumber = 2031;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v49);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  v24 = v44 == 0;
LABEL_17:
  if ( !v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v42);
  }
LABEL_63:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v47);
  return (unsigned int)v21;
}
