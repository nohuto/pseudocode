/*
 * XREFs of ExpCapabilityCheck
 * Callers:
 *     ExpFirmwareAccessAppContainerCheck
 * Callees:
 *     RtlCapabilityCheck
 */

bool __fastcall ExpCapabilityCheck(PCUNICODE_STRING CapabilityName)
{
  BOOLEAN HasCapability; // [rsp+38h] [rbp+10h] BYREF

  HasCapability = 0;
  return RtlCapabilityCheck(0LL, CapabilityName, &HasCapability) >= 0 && HasCapability != 0;
}
