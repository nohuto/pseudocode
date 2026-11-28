/*
 * XREFs of TcpipPowerCleanup @ 0x14015C334
 * Callers:
 *     TcpipPowerStartup @ 0x14015C4C8 (TcpipPowerStartup.c)
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  if ( TcpipPowerCallbackPowerState )
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  if ( TcpipPowerHandleAcdcPowerSource )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
  if ( TcpipPowerHandleResiliencyPhase )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleResiliencyPhase);
}
