/*
 * XREFs of TcpipPowerCleanup
 * Callers:
 *     DriverEntry
 *     TcpipPowerStartup
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
  {
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  }
  if ( TcpipPowerCallbackPowerState )
  {
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  }
  if ( TcpipPowerHandleAcdcPowerSource )
  {
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
  }
  if ( TcpipPowerHandleResiliencyPhase )
  {
    PoUnregisterPowerSettingCallback(TcpipPowerHandleResiliencyPhase);
  }
}
