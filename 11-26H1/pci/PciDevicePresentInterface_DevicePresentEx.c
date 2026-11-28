/*
 * XREFs of PciDevicePresentInterface_DevicePresentEx @ 0x140083F70
 * Callers:
 *     <none>
 * Callees:
 *     PciCheckDevicePresence @ 0x140083D4C (PciCheckDevicePresence.c)
 */

char __fastcall PciDevicePresentInterface_DevicePresentEx(__int64 a1, _DWORD *a2)
{
  return PciCheckDevicePresence(a1, a2);
}
