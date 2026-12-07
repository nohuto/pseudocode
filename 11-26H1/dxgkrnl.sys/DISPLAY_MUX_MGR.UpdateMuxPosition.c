/*
 * XREFs of ?UpdateMuxPosition@DISPLAY_MUX_MGR@@QEAAXXZ
 * Callers:
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     ?UpdateMuxPosition@DISPLAY_MUX_PAIRING@@QEAAXXZ
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DISPLAY_MUX_MGR::UpdateMuxPosition(DISPLAY_MUX_MGR *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  DISPLAY_MUX_DEVICE **v3; // rcx

  IsEnabledDeviceUsageNoInline = Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline();
  v3 = (DISPLAY_MUX_DEVICE **)*((_QWORD *)this + 9);
  if ( !IsEnabledDeviceUsageNoInline || v3 )
  {
    DISPLAY_MUX_PAIRING::UpdateMuxPosition(v3);
  }
}
