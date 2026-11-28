/*
 * XREFs of TcpipPowerStartup @ 0x14015C4C8
 * Callers:
 *     DriverEntry @ 0x14028D1B8 (DriverEntry.c)
 * Callees:
 *     TcpipPowerCleanup @ 0x14015C334 (TcpipPowerCleanup.c)
 *     TcpipPowerRegisterForPowerStateChanges @ 0x14015C40C (TcpipPowerRegisterForPowerStateChanges.c)
 */

__int64 TcpipPowerStartup()
{
  _DEVICE_OBJECT *v0; // rbx
  NTSTATUS v1; // ebx

  v0 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  TcpipPowerHandleAcdcPowerSource = 0LL;
  TcpipPowerSource = 3;
  TcpipPowerHandlePowerState = 0LL;
  TcpipPowerCallbackPowerState = 0LL;
  TcpipPowerLastPowerStateTransition = 2;
  TcpipPowerHandleResiliencyPhase = 0LL;
  KeInitializeSpinLock(&PowerPolicyDataLock);
  PowerPolicyDataRw = 1;
  v1 = PoRegisterPowerSettingCallback(
         v0,
         &GUID_ACDC_POWER_SOURCE,
         (PPOWER_SETTING_CALLBACK)TcpipPowerSettingCallback,
         0LL,
         &TcpipPowerHandleAcdcPowerSource);
  if ( v1 < 0
    || (v1 = TcpipPowerRegisterForPowerStateChanges(), v1 < 0)
    || (v1 = PoRegisterPowerSettingCallback(
               0LL,
               &GUID_PDC_IDLE_RESILIENCY_ENGAGED,
               (PPOWER_SETTING_CALLBACK)TcpipPowerResiliencyPhaseCallback,
               0LL,
               &TcpipPowerHandleResiliencyPhase),
        v1 < 0) )
  {
    TcpipPowerCleanup();
  }
  return (unsigned int)v1;
}
