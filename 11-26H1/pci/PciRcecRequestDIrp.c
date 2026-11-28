/*
 * XREFs of PciRcecRequestDIrp @ 0x140039F0C
 * Callers:
 *     PciRcecSystemPowerCompletion @ 0x140039F50 (PciRcecSystemPowerCompletion.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciRcecRequestDIrp(PDEVICE_OBJECT *Context, POWER_STATE PowerState)
{
  return PoRequestPowerIrp(
           Context[4],
           2u,
           PowerState,
           (PREQUEST_POWER_COMPLETE)PciRcecDevicePowerCompletion,
           Context,
           0LL);
}
