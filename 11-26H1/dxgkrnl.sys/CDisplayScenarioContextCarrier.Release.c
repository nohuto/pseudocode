/*
 * XREFs of ?Release@CDisplayScenarioContextCarrier@@QEAAXXZ
 * Callers:
 *     ??1_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@QEAA@XZ
 *     ??1DISPLAY_CALLOUT_ENTRY@@QEAA@XZ
 *     ??1USB4_POWERON_WORK_CONTEXT@@QEAA@XZ
 *     ??4CDisplayScenarioContextCarrier@@QEAAAEAV0@QEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     <none>
 */

void __fastcall CDisplayScenarioContextCarrier::Release(CDisplayScenarioContextCarrier *this)
{
  if ( *(_BYTE *)this )
  {
    DisplayScenarioContextRelease((__int64)this + 8);
  }
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
}
