/*
 * XREFs of ??8CachedLuminanceData@MonitorColorState@DxgMonitor@@QEBA_NAEBU012@@Z
 * Callers:
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall DxgMonitor::MonitorColorState::CachedLuminanceData::operator==(__int64 a1, __int64 a2)
{
  return *(_BYTE *)a1 == *(_BYTE *)a2
      && *(_DWORD *)(a1 + 4) == *(_DWORD *)(a2 + 4)
      && *(_DWORD *)(a1 + 8) == *(_DWORD *)(a2 + 8)
      && *(_DWORD *)(a1 + 12) == *(_DWORD *)(a2 + 12);
}
