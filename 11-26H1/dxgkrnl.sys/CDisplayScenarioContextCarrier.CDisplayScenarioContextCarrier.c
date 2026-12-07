/*
 * XREFs of ??0CDisplayScenarioContextCarrier@@QEAA@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ??0DISPLAY_CALLOUT_ENTRY@@QEAA@AEBU_LUID@@IW4MONITOR_EVENT@@_KEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ??0DISPLAY_CALLOUT_ENTRY@@QEAA@PEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

CDisplayScenarioContextCarrier *__fastcall CDisplayScenarioContextCarrier::CDisplayScenarioContextCarrier(
        CDisplayScenarioContextCarrier *this,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *const a2)
{
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  if ( a2 )
  {
    *(_BYTE *)this = DisplayScenarioContextFindAndAddRef((__int64)a2, (__int64)this + 8);
  }
  return this;
}
