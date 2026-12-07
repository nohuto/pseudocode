/*
 * XREFs of ?DxgMiniportQueryMonitorInterfaceCB@@YAJQEAXW4_DXGK_MONITOR_INTERFACE_VERSION@@PEAPEBU_DXGK_MONITOR_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DpiGetDxgAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgMiniportQueryMonitorInterfaceCB(
        __int64 a1,
        enum _DXGK_MONITOR_INTERFACE_VERSION a2,
        const struct _DXGK_MONITOR_INTERFACE **a3)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  DXGADAPTER *DxgAdapter; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  const struct _DXGK_MONITOR_INTERFACE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  char v19; // [rsp+40h] [rbp-10h]

  v4 = a2;
  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 7057;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 7057);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 7057);
  if ( !a3 )
  {
    WdLogSingleEntry3(2LL, 0LL, v4, a1);
    WdLogGlobalForLineNumber = 2505;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v17);
      }
    }
    return 3221225485LL;
  }
  *a3 = 0LL;
  DxgAdapter = (DXGADAPTER *)DpiGetDxgAdapter(a1);
  if ( !DxgAdapter )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2520;
    goto LABEL_19;
  }
  if ( KeGetCurrentIrql()
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DxgAdapter + 27) + 64LL) + 40LL) + 28LL) >= 0x2003u )
  {
    WdLogSingleEntry5(0LL, 275LL, 20LL, (__int64)DxgAdapter, 0LL, 0LL);
    WdLogGlobalForLineNumber = 2530;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(DxgAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2540;
  }
  if ( !*((_QWORD *)DxgAdapter + 404) )
  {
    WdLogSingleEntry1(2LL, a1);
    WdLogGlobalForLineNumber = 2548;
LABEL_19:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v17);
    }
    return 3223191554LL;
  }
  if ( (_DWORD)v4 == 1 )
  {
    v12 = (const struct _DXGK_MONITOR_INTERFACE *)&DXGK_MONITOR_INTERFACE_V1_IMPL::DxgMiniportMonitorInterfaceV1;
LABEL_34:
    *a3 = v12;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
    }
    return 0LL;
  }
  if ( (_DWORD)v4 == 2 )
  {
    v12 = (const struct _DXGK_MONITOR_INTERFACE *)&DXGK_MONITOR_INTERFACE_V2_IMPL::DxgMiniportMonitorInterfaceV2;
    goto LABEL_34;
  }
  if ( (_DWORD)v4 == 3 && (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = (const struct _DXGK_MONITOR_INTERFACE *)&DXGK_MONITOR_INTERFACE_V3_IMPL::DxgMiniportMonitorInterfaceV3;
    goto LABEL_34;
  }
  WdLogSingleEntry1(3LL, v4);
  WdLogGlobalForLineNumber = 2587;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v17);
  }
  return 3221225659LL;
}
