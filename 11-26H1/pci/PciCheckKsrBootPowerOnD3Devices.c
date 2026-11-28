/*
 * XREFs of PciCheckKsrBootPowerOnD3Devices @ 0x1400A9A5C
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14006D700 (PciCheckFeatureEnabled.c)
 */

bool __fastcall PciCheckKsrBootPowerOnD3Devices(__int64 a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, (const WCHAR *)L"KsrBootPowerOnD3Devices");
  LOBYTE(WPP_MAIN_CB.AlignmentRequirement) = result;
  return result;
}
