/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode @ 0x14006D6B8
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PciCheckFeatureEnabled @ 0x14006D700 (PciCheckFeatureEnabled.c)
 */

__int64 __fastcall PciCheckDsmIgnoreBootConfigStrictMode(__int64 a1)
{
  __int64 result; // rax

  result = PciCheckFeatureEnabled(a1, L"PciDsmIgnoreBootConfigStrictMode");
  LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = result;
  return result;
}
