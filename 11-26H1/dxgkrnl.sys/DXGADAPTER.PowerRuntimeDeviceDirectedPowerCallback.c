/*
 * XREFs of ?PowerRuntimeDeviceDirectedPowerCallback@DXGADAPTER@@QEAAXE@Z
 * Callers:
 *     ?DxgkPowerRuntimeDeviceDirectedPowerDownCallback@@YAXPEAXK@Z
 *     ?DxgkPowerRuntimeDeviceDirectedPowerUpCallback@@YAXPEAXK@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?SetDFxEngaged@DXGGLOBAL@@QEAAXH@Z
 *     DpiRequestDeviceDirectedPowerIrp
 *     DpiRequestDevicePowerIrp
 */

void __fastcall DXGADAPTER::PowerRuntimeDeviceDirectedPowerCallback(DXGADAPTER *this, unsigned __int8 a2)
{
  LARGE_INTEGER *Global; // rax
  __int64 v5; // rcx

  WdLogSingleEntry1(9LL, a2);
  WdLogGlobalForLineNumber = 1325;
  Global = (LARGE_INTEGER *)DXGGLOBAL::GetGlobal();
  DXGGLOBAL::SetDFxEngaged(Global, a2 == 0);
  v5 = *((_QWORD *)this + 27);
  if ( a2 )
  {
    DpiRequestDevicePowerIrp(*(_QWORD *)(v5 + 64), (POWER_STATE)1);
  }
  else
  {
    DpiRequestDeviceDirectedPowerIrp(v5, (POWER_STATE)4);
  }
}
