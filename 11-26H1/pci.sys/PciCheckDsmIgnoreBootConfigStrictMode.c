/*
 * XREFs of PciCheckDsmIgnoreBootConfigStrictMode
 * Callers:
 *     DriverEntry
 * Callees:
 *     PciCheckFeatureEnabled
 */

bool __fastcall PciCheckDsmIgnoreBootConfigStrictMode(void *a1)
{
  bool result; // al

  result = PciCheckFeatureEnabled(a1, L"PciDsmIgnoreBootConfigStrictMode");
  PciDsmIgnoreBootConfigStrictMode = result;
  return result;
}
