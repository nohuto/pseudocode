/*
 * XREFs of ?ReleaseAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEBU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::ReleaseAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        const struct _DXGK_TARGETMODE_DETAIL_TIMING *a3)
{
  __int64 v3; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rax
  DXGADAPTER *DxgAdapter; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rax
  MONITOR_MGR *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  int MonitorInstance; // edi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  _BYTE v29[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v30; // [rsp+28h] [rbp-30h]
  int v31; // [rsp+30h] [rbp-28h] BYREF
  __int64 v32; // [rsp+38h] [rbp-20h]
  char v33; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v34; // [rsp+90h] [rbp+38h] BYREF

  v3 = a2;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 7060;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7060);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 7060);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
  v9[3] = a3;
  v9[4] = a1;
  v9[5] = v3;
  WdLogGlobalForLineNumber = 2272;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2280;
LABEL_18:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v31);
      }
    }
    return 3221225485LL;
  }
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v11 = (__int64)DxgAdapter;
  if ( DxgAdapter )
  {
    if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2304;
      goto LABEL_18;
    }
    v15 = *(_QWORD *)(v11 + 3232);
    if ( !v15 )
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2315;
      goto LABEL_18;
    }
    v16 = *(MONITOR_MGR **)(v15 + 112);
    if ( !v16 )
    {
      WdLogSingleEntry1(2LL, v11);
      WdLogGlobalForLineNumber = 2328;
      goto LABEL_18;
    }
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v29, 0LL);
    MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v16, v3, 0, (struct MONITOR_REF_ACCESSOR *)v29);
    if ( MonitorInstance == -1073741275 )
    {
      WdLogSingleEntry2(7LL, v3, (__int64)v16);
      WdLogGlobalForLineNumber = 2342;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v29);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v31);
      }
      return 3221226021LL;
    }
    else if ( MonitorInstance >= 0 )
    {
      v24 = v30;
      if ( !v30 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2353;
      }
      v25 = *(_QWORD *)(v24 + 232);
      v34 = (_ERESOURCE *)v25;
      if ( v25 )
      {
        MonitorResourceLock::AcquireExclusive((PERESOURCE)v25);
      }
      v26 = *(_DWORD *)(v25 + 224);
      if ( v26 )
      {
        *(_DWORD *)(v25 + 224) = v26 - 1;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1119;
      }
      RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v34);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v29);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry2(2LL, v3, (__int64)v16);
      WdLogGlobalForLineNumber = 2348;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v29);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
      if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v31);
      }
      return (unsigned int)MonitorInstance;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2293;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v31);
    }
    return 3223191554LL;
  }
}
