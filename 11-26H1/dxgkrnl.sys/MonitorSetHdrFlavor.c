/*
 * XREFs of ?MonitorSetHdrFlavor@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?SetHdrFlavor@MonitorColorState@DxgMonitor@@QEAAJW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 */

__int64 __fastcall MonitorSetHdrFlavor(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // r8
  unsigned int v5; // eax
  _QWORD v7[3]; // [rsp+30h] [rbp-48h] BYREF
  int v8; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+4Ch] [rbp-2Ch]
  int v10; // [rsp+54h] [rbp-24h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorExclusive(v7, a1);
    if ( v7[0] )
    {
      v5 = DxgMonitor::MonitorColorState::SetHdrFlavor(*(__int64 **)(v7[0] + 224LL), a2, v4);
      v9 = 0LL;
      v10 = 0;
      v12 = 0LL;
      v3 = v5;
      v8 = 17;
      v11 = 1LL;
      SMgrGdiCallout((__int64)&v8, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v3 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 5922;
    }
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5919;
  }
  return v3;
}
