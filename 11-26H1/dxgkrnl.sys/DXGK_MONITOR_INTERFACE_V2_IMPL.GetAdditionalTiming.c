/*
 * XREFs of ?GetAdditionalTiming@DXGK_MONITOR_INTERFACE_V2_IMPL@@KAJQEAXIPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAdditionalTiming@MonitorModes@DxgMonitor@@QEAAJPEAIPEAPEAU_DXGK_TARGETMODE_DETAIL_TIMING@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_MONITOR_INTERFACE_V2_IMPL::GetAdditionalTiming(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct _DXGK_TARGETMODE_DETAIL_TIMING **a4)
{
  __int64 v4; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  DXGADAPTER *DxgAdapter; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  MONITOR_MGR *v15; // rbx
  int MonitorInstance; // eax
  unsigned int AdditionalTiming; // edi
  __int64 v18; // rbx
  _ERESOURCE *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  void *v29; // [rsp+20h] [rbp-38h] BYREF
  __int64 v30; // [rsp+28h] [rbp-30h]
  int v31; // [rsp+30h] [rbp-28h] BYREF
  __int64 v32; // [rsp+38h] [rbp-20h]
  char v33; // [rsp+40h] [rbp-18h]
  void *retaddr; // [rsp+98h] [rbp+40h]

  v4 = a2;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 7059;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7059);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v31, 7059);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v11[3] = a1;
  v11[4] = v4;
  v11[5] = a3;
  v11[6] = a4;
  WdLogGlobalForLineNumber = 2137;
  if ( !a3 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2145;
    goto LABEL_24;
  }
  if ( !a4 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 2152;
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v31);
    }
    return 3221225485LL;
  }
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  v13 = (__int64)DxgAdapter;
  if ( DxgAdapter )
  {
    if ( DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
    {
      v14 = *(_QWORD *)(v13 + 3232);
      if ( v14 )
      {
        v15 = *(MONITOR_MGR **)(v14 + 112);
        if ( v15 )
        {
          v29 = retaddr;
          v30 = 0LL;
          MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v29);
          MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v15, v4, 0, (struct MONITOR_REF_ACCESSOR *)&v29);
          AdditionalTiming = MonitorInstance;
          if ( MonitorInstance == -1073741275 )
          {
            WdLogSingleEntry2(7LL, v4, (__int64)v15);
            WdLogGlobalForLineNumber = 2214;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v29);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
            if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
            }
            return 3221226021LL;
          }
          else
          {
            if ( MonitorInstance < 0 )
            {
              WdLogSingleEntry2(2LL, v4, (__int64)v15);
              WdLogGlobalForLineNumber = 2220;
            }
            else
            {
              v18 = v30;
              if ( !v30 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2225;
              }
              v19 = *(_ERESOURCE **)(v18 + 232);
              if ( v19 )
              {
                MonitorResourceLock::AcquireExclusive(v19);
              }
              AdditionalTiming = DxgMonitor::MonitorModes::_GetAdditionalTiming((DxgMonitor::MonitorModes *)v19, a3, a4);
              if ( v19 )
              {
                ExReleaseResourceLite(v19);
                KeLeaveCriticalRegion();
              }
            }
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v29);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
            if ( v33 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v31);
              }
            }
            return AdditionalTiming;
          }
        }
        WdLogSingleEntry1(2LL, v13);
        WdLogGlobalForLineNumber = 2200;
      }
      else
      {
        WdLogSingleEntry1(2LL, a1);
        WdLogGlobalForLineNumber = 2187;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, a1);
      WdLogGlobalForLineNumber = 2176;
    }
    goto LABEL_24;
  }
  WdLogSingleEntry1(2LL, a1);
  WdLogGlobalForLineNumber = 2165;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v31);
  }
  return 3223191554LL;
}
