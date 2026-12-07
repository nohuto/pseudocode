/*
 * XREFs of ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
 *     ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 *     ?GetSdrWhiteLevel@@YAJIPEAVADAPTER_DISPLAY@@AEAI@Z
 *     ?IsTargetEmergencySimulatedMonitor@@YAJPEAXIPEAE@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 *     ?ReleaseMonitorHandle@VIDPN_MGR@@QEAAJPEAUHDXGMONITOR__@@@Z
 *     ?ReleaseMonitorSourceModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@QEAUD3DKMDT_HMONITORSOURCEMODESET__@@@Z
 *     ?ReleaseMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXQEAUD3DKMDT_HMONITORSOURCEMODESET__@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIsMonitorConnected
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall MonitorReleaseMonitorHandle(_QWORD *a1, struct HDXGMONITOR__ *a2, void *a3)
{
  __int64 v5; // rax
  int v6; // eax
  __int64 v8; // rbx
  void *v9; // [rsp+50h] [rbp-18h] BYREF
  struct HDXGMONITOR__ *v10; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v5 + 24) = a2;
  *(_QWORD *)(v5 + 32) = a1;
  WdLogGlobalForLineNumber = 2567;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  if ( !a1[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2585;
  }
  if ( !*(_QWORD *)(a1[404] + 112LL) )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2595;
    return 3221225485LL;
  }
  v9 = retaddr;
  v10 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v9);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
  v10 = a2;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v9);
  v6 = _InterlockedDecrement((volatile signed __int32 *)a2 + 2);
  if ( v6 )
  {
    if ( v6 < 0 )
    {
      v8 = v6;
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 77;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Client is trying to release a destroyed object (ref count = %I64d)!",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  else
  {
    (**(void (__fastcall ***)(struct HDXGMONITOR__ *, __int64))a2)(a2, 1LL);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v9);
  return 0LL;
}
