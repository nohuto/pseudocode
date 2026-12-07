/*
 * XREFs of ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorFrequencyRangeSet(
        __int64 a1,
        unsigned int a2,
        struct D3DKMDT_HMONITORFREQUENCYRANGESET__ **a3,
        const struct _DXGK_MONITORFREQUENCYRANGESET_INTERFACE **a4)
{
  __int64 v4; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  DXGADAPTER *DxgAdapter; // rax
  DXGADAPTER *v16; // rdi
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  int MonitorHandle; // eax
  void *v21; // r8
  unsigned int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  struct HDXGMONITOR__ *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+30h] [rbp-28h] BYREF
  __int64 v31; // [rsp+38h] [rbp-20h]
  char v32; // [rsp+40h] [rbp-18h]
  struct HDXGMONITOR__ *v33; // [rsp+A0h] [rbp+48h] BYREF

  v4 = a2;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 7054;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7054);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 7054);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v11[3] = a1;
  v11[4] = v4;
  v11[5] = a3;
  v11[6] = a4;
  WdLogGlobalForLineNumber = 1826;
  if ( !a3 )
  {
    WdLogSingleEntry2(2LL, 0LL, a1);
    WdLogGlobalForLineNumber = 1834;
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v30);
      }
    }
    return 3221225485LL;
  }
  *a3 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry2(2LL, 0LL, v4);
    WdLogGlobalForLineNumber = 1843;
    goto LABEL_9;
  }
  *a4 = 0LL;
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v16 = DxgAdapter;
  if ( !DxgAdapter )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1858;
    goto LABEL_19;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1869;
  }
  if ( !*((_QWORD *)v16 + 404) )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 1877;
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v30);
    }
    return 3223191554LL;
  }
  v33 = 0LL;
  LOBYTE(v17) = 1;
  MonitorHandle = MonitorGetMonitorHandle(
                    v16,
                    (unsigned int)v4,
                    v17,
                    DXGK_MONITOR_INTERFACE_V1_IMPL::GetMonitorFrequencyRangeSet,
                    &v33);
  v22 = MonitorHandle;
  if ( MonitorHandle == -1073741275 )
  {
    WdLogSingleEntry1(3LL, v4);
    WdLogGlobalForLineNumber = 1898;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v30);
    }
    return 3223192376LL;
  }
  else if ( MonitorHandle >= 0 )
  {
    v27 = v33;
    if ( !v33 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1909;
    }
    *a3 = (struct D3DKMDT_HMONITORFREQUENCYRANGESET__ *)v27;
    *a4 = &DXGK_MONITORFREQUENCYRANGESET_INTERFACE_V1_IMPL::DxgMonitorFrequencyRangeSetInterfaceV1;
    MonitorReleaseMonitorHandle(v16, v27, v21);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(2LL, v4, MonitorHandle);
    WdLogGlobalForLineNumber = 1904;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v30);
    }
    return v22;
  }
}
