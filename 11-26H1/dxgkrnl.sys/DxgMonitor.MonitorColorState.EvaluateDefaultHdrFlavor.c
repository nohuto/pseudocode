/*
 * XREFs of ?EvaluateDefaultHdrFlavor@MonitorColorState@DxgMonitor@@AEBA?AW4_DISPLAYCONFIG_HDR_FLAVOR@@XZ
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?MonitorGetHdrFlavor@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_FLAVOR@@1@Z
 *     ?OnInitialized@MonitorColorState@DxgMonitor@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgMonitor::MonitorColorState::EvaluateDefaultHdrFlavor(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 460);
  result = 2LL;
  if ( (v1 & 2) == 0 )
  {
    return (v1 & 1) != 0;
  }
  return result;
}
