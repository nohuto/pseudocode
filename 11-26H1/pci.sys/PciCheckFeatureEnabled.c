/*
 * XREFs of PciCheckFeatureEnabled
 * Callers:
 *     PciCheckDsmIgnoreBootConfigStrictMode
 *     PciCheckFpbOptOutInNonNativeMode
 *     PciCheckKsrBootPowerOnD3Devices
 * Callees:
 *     PciGetRegistryValue
 */

bool __fastcall PciCheckFeatureEnabled(void *a1, const WCHAR *a2)
{
  bool v3; // bl
  ULONG v4; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( (int)PciGetRegistryValue(a2, L"Parameters", a1, 4, &P, &v4) < 0 )
  {
    return 0;
  }
  v3 = *(_DWORD *)P == 1;
  ExFreePoolWithTag(P, 'BicP');
  return v3;
}
