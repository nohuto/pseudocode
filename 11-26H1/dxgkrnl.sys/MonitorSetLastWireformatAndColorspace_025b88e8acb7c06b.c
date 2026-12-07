/*
 * XREFs of ?MonitorSetLastWireformatAndColorspace@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?SetLastColorspace@DXGMONITOR@@QEAAXW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?SetLastWireformat@DXGMONITOR@@QEAAXT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 */

__int64 __fastcall MonitorSetLastWireformatAndColorspace(
        __int64 a1,
        unsigned int a2,
        union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a3,
        enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE a4)
{
  DXGMONITOR *v6; // rdi
  DXGMONITOR *v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || a2 == -1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(&v8, a1, a2, 0);
  v6 = v8;
  if ( v8 )
  {
    DXGMONITOR::SetLastWireformat(v8, a3);
    DXGMONITOR::SetLastColorspace(v6, a4);
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v6 + 40));
    v8 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
    if ( v8 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v8 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 6533;
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)&v8);
    return 3221226021LL;
  }
}
