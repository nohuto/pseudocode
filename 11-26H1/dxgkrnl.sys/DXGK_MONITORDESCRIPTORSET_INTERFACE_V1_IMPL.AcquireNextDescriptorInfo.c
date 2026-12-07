/*
 * XREFs of ?AcquireNextDescriptorInfo@DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL@@CAJQEAUD3DKMDT_HMONITORDESCRIPTORSET__@@QEBU_D3DKMDT_MONITOR_DESCRIPTOR@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNextMonitorDescriptorEnumerator@MonitorDescriptorState@DxgMonitor@@QEAAJQEBU_D3DKMDT_MONITOR_DESCRIPTOR@@PEAPEBU3@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITORDESCRIPTORSET_INTERFACE_V1_IMPL::AcquireNextDescriptorInfo(
        struct D3DKMDT_HMONITORDESCRIPTORSET__ *const a1,
        const struct _D3DKMDT_MONITOR_DESCRIPTOR *const a2,
        struct _D3DKMDT_MONITOR_DESCRIPTOR **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _ERESOURCE *v13; // rbx
  unsigned int NextMonitorDescriptorEnumerator; // edi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  void *v19; // [rsp+20h] [rbp-38h] BYREF
  struct D3DKMDT_HMONITORDESCRIPTORSET__ *v20; // [rsp+28h] [rbp-30h]
  int v21; // [rsp+30h] [rbp-28h] BYREF
  __int64 v22; // [rsp+38h] [rbp-20h]
  char v23; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+20h]

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 7029;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 7029);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 7029);
  v9 = (_QWORD *)WdLogNewEntry5_WdTrace(v7, v6, v8);
  v9[3] = a1;
  v9[4] = a2;
  v9[5] = a3;
  WdLogGlobalForLineNumber = 1407;
  if ( a3 )
  {
    v19 = retaddr;
    *a3 = 0LL;
    v20 = 0LL;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v19);
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v19);
    if ( a1 )
    {
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v19);
      v20 = a1;
      MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v19);
      v13 = (_ERESOURCE *)*((_QWORD *)a1 + 27);
      if ( v13 )
      {
        MonitorResourceLock::AcquireExclusive(v13);
      }
      NextMonitorDescriptorEnumerator = DxgMonitor::MonitorDescriptorState::_GetNextMonitorDescriptorEnumerator(
                                          (DxgMonitor::MonitorDescriptorState *)v13,
                                          a2,
                                          a3);
      if ( v13 )
      {
        ExReleaseResourceLite(v13);
        KeLeaveCriticalRegion();
      }
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v19);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v21);
      }
      return NextMonitorDescriptorEnumerator;
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
      WdLogGlobalForLineNumber = 1436;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v19);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
      if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v21);
      }
      return 3223192362LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)a1);
    WdLogGlobalForLineNumber = 1420;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v21);
      }
    }
    return 3221225485LL;
  }
}
