/*
 * XREFs of ?SetPowerComponentActiveCBInternal@DXGADAPTER@@QEAAXIEK@Z
 * Callers:
 *     ?CsExitInitiatedWnfCallbackInternal@DXGGLOBAL@@QEAAX_K_J@Z
 *     ?EnableStablePowerState@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerState@DMMVIDEOPRESENTTARGET@@QEAAXPEAVDXGADAPTER@@E@Z
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     DxgSetPowerComponentActiveCBInternal
 *     DxgSetPowerComponentActiveNoWaitCB
 * Callees:
 *     ?SetPowerComponentActiveCBWorker@DXGADAPTER@@QEAAXIEK@Z
 */

void __fastcall DXGADAPTER::SetPowerComponentActiveCBInternal(
        DXGADAPTER *this,
        ULONG Component,
        unsigned __int8 a3,
        ULONG a4)
{
  if ( Component >= *((_DWORD *)this + 870) )
  {
    WdLogSingleEntry5(0LL, 275LL, 23LL, (__int64)this, 0LL, 0LL);
    WdLogGlobalForLineNumber = 1489;
  }
  DXGADAPTER::SetPowerComponentActiveCBWorker(this, Component, a3, a4);
}
