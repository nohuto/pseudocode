/*
 * XREFs of ?UpdateVSyncStatsOnMonitorPowerChange@DXGADAPTER@@QEAAXI_N@Z
 * Callers:
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 * Callees:
 *     ?MonitorPowerStateChange@VSYNC_TIME_STATS@@QEAAXW4VSYNC_TIME_STATS_TYPE@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::UpdateVSyncStatsOnMonitorPowerChange(DXGADAPTER *this, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = *((_DWORD *)this + 492);
  if ( a2 < v3 )
  {
    LOBYTE(a3) = a3 ^ 1;
    VSYNC_TIME_STATS::MonitorPowerStateChange(
      *((_QWORD *)this + 565) + 112LL * ((*((_DWORD *)this + 772) & 0x10) != 0 ? a2 : 0),
      (unsigned __int8)a3 + 1,
      a3);
  }
  else
  {
    v5 = a2;
    WdLogSingleEntry2(2LL, a2, v3);
    WdLogGlobalForLineNumber = 2540;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          v6,
          v7,
          0LL,
          0,
          -1,
          L"Invalid VidPnSourceId:%u. Should be less than :%u",
          v5,
          *((_DWORD *)this + 492),
          0,
          0,
          0);
      }
    }
  }
}
