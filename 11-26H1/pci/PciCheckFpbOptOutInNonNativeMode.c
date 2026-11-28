/*
 * XREFs of PciCheckFpbOptOutInNonNativeMode @ 0x14006D6DC
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14006D700 (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckFpbOptOutInNonNativeMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"FpbOptOutInNonNativeMode");
  BYTE1(WPP_MAIN_CB.AlignmentRequirement) = result;
  return result;
}
