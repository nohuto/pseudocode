/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x140105E80
 * Callers:
 *     FlStatus @ 0x140105410 (FlStatus.c)
 *     FlpSetVirtualInterfaceEncapsulation @ 0x1401AECEC (FlpSetVirtualInterfaceEncapsulation.c)
 * Callees:
 *     <none>
 */

bool __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  return a1[1] && *a1 == 0xA7;
}
