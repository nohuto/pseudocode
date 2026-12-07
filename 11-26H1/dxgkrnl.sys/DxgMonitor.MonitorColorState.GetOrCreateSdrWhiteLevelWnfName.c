/*
 * XREFs of ?GetOrCreateSdrWhiteLevelWnfName@MonitorColorState@DxgMonitor@@QEAAJPEAU_WNF_STATE_NAME@@@Z
 * Callers:
 *     ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 * Callees:
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 */

__int64 __fastcall DxgMonitor::MonitorColorState::GetOrCreateSdrWhiteLevelWnfName(
        DxgMonitor::MonitorColorState *this,
        struct _WNF_STATE_NAME *a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = *((_DWORD *)this + 121) == 0;
  *a2 = 0LL;
  if ( !v2
    || *((_DWORD *)this + 122)
    || (result = DxgMonitor::MonitorColorState::InitializeSdrWhiteLevelWnf(this), (int)result >= 0) )
  {
    *a2 = *(struct _WNF_STATE_NAME *)((char *)this + 484);
    return 0LL;
  }
  return result;
}
