/*
 * XREFs of WdmUsbDevicePowerState @ 0x1800427E8
 * Callers:
 *     USBPORT_MapPowerStateInformation @ 0x180041000 (USBPORT_MapPowerStateInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WdmUsbDevicePowerState(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  if ( !a1 )
    return 200LL;
  v1 = a1 - 1;
  if ( !v1 )
    return 201LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 202LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 203LL;
  if ( v3 == 1 )
    return 204LL;
  return 0LL;
}
