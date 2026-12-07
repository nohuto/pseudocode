/*
 * XREFs of PopPowerAdapterSetStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

NTSTATUS __fastcall PopPowerAdapterSetStatus(__int64 a1)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 1;
  if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    BYTE1(v3) = PopPowerAdapterRecOverrideValue & 1;
    BYTE2(v3) = (PopPowerAdapterRecOverrideValue & 2) != 0;
  }
  else
  {
    BYTE1(v3) = (*(_BYTE *)(a1 + 180) & 4) != 0;
  }
  PopPrepareIoctl(*(IRP **)(a1 + 56), 0x294074u, 0, (struct _IRP *)&v3, 4u, 0);
  return IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
}
