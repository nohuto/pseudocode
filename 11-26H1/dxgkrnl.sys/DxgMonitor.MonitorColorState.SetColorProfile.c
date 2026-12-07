/*
 * XREFs of ?SetColorProfile@MonitorColorState@DxgMonitor@@QEAAJAEBUDISPLAY_COLOR_DATA_RAW@@KKK@Z
 * Callers:
 *     ?MonitorSetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAI111KKK@Z
 * Callees:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 */

__int64 __fastcall DxgMonitor::MonitorColorState::SetColorProfile(
        DxgMonitor::MonitorColorState *this,
        const struct DISPLAY_COLOR_DATA_RAW *a2,
        int a3,
        int a4,
        unsigned int a5)
{
  __int128 v5; // xmm1

  *((_BYTE *)this + 200) = 1;
  *(_OWORD *)((char *)this + 204) = *(_OWORD *)a2;
  v5 = *((_OWORD *)a2 + 1);
  *(_WORD *)((char *)this + 345) = 0;
  *((_BYTE *)this + 347) = 0;
  *(_OWORD *)((char *)this + 220) = v5;
  *((_DWORD *)this + 89) = a5;
  *((_BYTE *)this + 344) = 1;
  *((_DWORD *)this + 87) = a3;
  *((_DWORD *)this + 88) = a4;
  return (unsigned __int8)-(DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources(this) == 0);
}
