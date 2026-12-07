/*
 * XREFs of ?MonitorSetLastWireformatAndColorspace@@YAJPEAUHDXGMONITOR__@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BK@@@QEBAXXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?SetLastColorspace@DXGMONITOR@@QEAAXW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?SetLastWireformat@DXGMONITOR@@QEAAXT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 */

__int64 __fastcall MonitorSetLastWireformatAndColorspace(
        struct HDXGMONITOR__ *a1,
        union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE a2,
        enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE a3)
{
  unsigned int v5; // ebx
  DXGMONITOR *v7; // rdi
  DXGMONITOR *v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    v5 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6474;
    return v5;
  }
  MONITOR_MGR::AcquireMonitorExclusive(&v8, (__int64)a1);
  v7 = v8;
  if ( !v8 )
  {
    v5 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 6477;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
    if ( v8 )
    {
      MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v8 + 40));
    }
    return v5;
  }
  DXGMONITOR::SetLastWireformat(v8, a2);
  DXGMONITOR::SetLastColorspace(v7, a3);
  MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v7 + 40));
  v8 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
  if ( v8 )
  {
    MonitorLockableComponentBase<26>::_ReleaseLock((_ERESOURCE *)((char *)v8 + 40));
  }
  return 0LL;
}
