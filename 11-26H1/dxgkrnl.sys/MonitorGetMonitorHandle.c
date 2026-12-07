/*
 * XREFs of ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?AcquireMonitorSourceModeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORSOURCEMODESET__@@PEAPEBU_DXGK_MONITORSOURCEMODESET_INTERFACE@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?GetConnectedMonitorHandle@VIDPN_MGR@@QEAAJIPEAPEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorDescriptorSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORDESCRIPTORSET__@@PEAPEBU_DXGK_MONITORDESCRIPTORSET_INTERFACE@@@Z
 *     ?GetMonitorFrequencyRangeSet@DXGK_MONITOR_INTERFACE_V1_IMPL@@KAJQEAXIPEAPEAUD3DKMDT_HMONITORFREQUENCYRANGESET__@@PEAPEBU_DXGK_MONITORFREQUENCYRANGESET_INTERFACE@@@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetAdapterDeviceDesc
 *     DxgkGetMonitorInternalInfo
 *     DxgkHandleForceProjectionMonitor
 *     DxgkIddHandleSetDisplayConfig
 *     DxgkIsMonitorConnected
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ??0?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@AEAVMONITOR_MGR@@@Z
 *     ??1?$MUTEX_MEMBER_LOCK@VMONITOR_MGR@@$0KI@@@QEAA@XZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorHandle(_QWORD *a1, __int64 a2, __int64 a3, void *a4, struct HDXGMONITOR__ **a5)
{
  __int64 v6; // r13
  __int64 v8; // rax
  struct HDXGMONITOR__ **v9; // r12
  __int64 v10; // r14
  struct HDXGMONITOR__ *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rax
  void *v21; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h]
  void *v23; // [rsp+30h] [rbp-10h] BYREF
  __int64 v24; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  char v26; // [rsp+80h] [rbp+40h] BYREF
  char v27; // [rsp+90h] [rbp+50h]

  v27 = a3;
  v6 = (unsigned int)a2;
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  *(_QWORD *)(v8 + 24) = v6;
  *(_QWORD *)(v8 + 32) = a1;
  WdLogGlobalForLineNumber = 2472;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v9 = a5;
  if ( !a5 || (_DWORD)v6 == -1 )
  {
    return 3221225485LL;
  }
  *a5 = 0LL;
  if ( !a1[404] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2493;
  }
  v10 = *(_QWORD *)(a1[404] + 112LL);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 2503;
    return 3221225485LL;
  }
  v11 = 0LL;
  v23 = a4;
  v24 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
  v21 = retaddr;
  v22 = 0LL;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v21);
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v26, v10);
  v12 = v10 + 40;
  v13 = *(_QWORD *)(v10 + 40);
  while ( 1 )
  {
    if ( v13 == v12 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = v13 - 152;
      if ( !v13 )
      {
        v14 = 0LL;
      }
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
    v22 = v14;
    MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v21);
    if ( !v14 )
    {
      break;
    }
    if ( *(_DWORD *)(v14 + 180) == (_DWORD)v6 )
    {
      if ( v27 && *(_DWORD *)(v14 + 280) != 1 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
        v14 = *(_QWORD *)(v14 + 296);
        v21 = retaddr;
        v22 = v14;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v21);
      }
      if ( v14 )
      {
        MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
        v24 = v14;
        v11 = (struct HDXGMONITOR__ *)v14;
        MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v23);
        v18 = 0;
        goto LABEL_18;
      }
      break;
    }
    v13 = *(_QWORD *)(v14 + 152);
    v12 = v10 + 40;
  }
  v19 = WdLogNewEntry5_WdTrace(v16, v15, v17);
  v18 = -1073741275;
  *(_QWORD *)(v19 + 24) = v6;
  *(_QWORD *)(v19 + 32) = v10;
  WdLogGlobalForLineNumber = 3140;
LABEL_18:
  MUTEX_MEMBER_LOCK<MONITOR_MGR,168>::~MUTEX_MEMBER_LOCK<MONITOR_MGR,168>((MUTEX_LOCK *)&v26);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v21);
  if ( v18 == -1073741275 )
  {
    WdLogSingleEntry2(7LL, v6, v10);
    WdLogGlobalForLineNumber = 2518;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
    return 3221226021LL;
  }
  else
  {
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2530;
    }
    v24 = 0LL;
    if ( !v11 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 733;
    }
    *v9 = v11;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v23);
    return 0LL;
  }
}
