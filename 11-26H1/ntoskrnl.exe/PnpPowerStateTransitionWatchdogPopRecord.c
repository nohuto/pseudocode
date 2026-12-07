/*
 * XREFs of PnpPowerStateTransitionWatchdogPopRecord
 * Callers:
 *     IoBuildPoDeviceNotifyList
 *     PnpSurpriseFailUnsafeDmaDevices
 * Callees:
 *     ZwPowerInformation
 */

NTSTATUS PnpPowerStateTransitionWatchdogPopRecord()
{
  _OWORD InputBuffer[3]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v2; // [rsp+60h] [rbp-18h]

  v2 = 0LL;
  memset(InputBuffer, 0, sizeof(InputBuffer));
  LODWORD(InputBuffer[0]) = 88;
  DWORD2(InputBuffer[0]) = 1;
  return ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x38u, 0LL, 0);
}
