/*
 * XREFs of ?AcquireNextFrequencyRangeInfo@DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@QEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??1?$RESOURCE_LOCK@VMonitorModes@DxgMonitor@@@@QEAA@XZ
 *     ?_GetMonitorFromHandle@MONITOR_MGR@@SAJPEAUHDXGMONITOR__@@AEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_GetNextMonitorFreqRangeEnumerator@MonitorModes@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL::AcquireNextFrequencyRangeInfo(
        struct D3DKMDT_HMONITORFREQUENCYRANGESET__ *const a1,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *const a2,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  int MonitorFromHandle; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  _ERESOURCE *v17; // rbx
  unsigned int NextMonitorFreqRangeEnumerator; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  _BYTE v21[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v22; // [rsp+28h] [rbp-30h]
  int v23; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24; // [rsp+38h] [rbp-20h]
  char v25; // [rsp+40h] [rbp-18h]
  _ERESOURCE *v26; // [rsp+80h] [rbp+28h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 7025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 7025);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 7025);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
  v9[3] = a1;
  v9[4] = a2;
  v9[5] = a3;
  WdLogGlobalForLineNumber = 1056;
  if ( a3 )
  {
    *a3 = 0LL;
    MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v21, 0LL);
    MonitorFromHandle = MONITOR_MGR::_GetMonitorFromHandle(
                          (struct HDXGMONITOR__ *)a1,
                          (struct MONITOR_REF_ACCESSOR *)v21);
    if ( MonitorFromHandle == -1073741816 )
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 1085;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v23);
      }
      return 3223192347LL;
    }
    else
    {
      if ( MonitorFromHandle < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1096;
      }
      v16 = v22;
      if ( !v22 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1097;
      }
      v17 = *(_ERESOURCE **)(v16 + 232);
      v26 = v17;
      if ( v17 )
      {
        MonitorResourceLock::AcquireExclusive(v17);
      }
      NextMonitorFreqRangeEnumerator = DxgMonitor::MonitorModes::_GetNextMonitorFreqRangeEnumerator(
                                         (DxgMonitor::MonitorModes *)v17,
                                         a2,
                                         a3);
      if ( !NextMonitorFreqRangeEnumerator && !*a3 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1103;
      }
      RESOURCE_LOCK<DxgMonitor::MonitorModes>::~RESOURCE_LOCK<DxgMonitor::MonitorModes>(&v26);
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v21);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
      }
      return NextMonitorFreqRangeEnumerator;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)a1);
    WdLogGlobalForLineNumber = 1069;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v23);
      }
    }
    return 3221225485LL;
  }
}
