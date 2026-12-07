/*
 * XREFs of ?EdidColorDepthMoreThanSDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 * Callers:
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall DxgMonitor::MonitorColorState::EdidColorDepthMoreThanSDR(DxgMonitor::MonitorColorState *this)
{
  return (*((_DWORD *)this + 23) & 0x3C) != 0
      || (*((_DWORD *)this + 24) & 0x3C) != 0
      || (*((_DWORD *)this + 25) & 0x3C) != 0
      || (*((_DWORD *)this + 26) & 0x3C) != 0;
}
