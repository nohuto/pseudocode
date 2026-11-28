/*
 * XREFs of PciCheckFeatureEnabled @ 0x14006D700
 * Callers:
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x14006D6B8 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x14006D6DC (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCheckKsrBootPowerOnD3Devices @ 0x1400A9A5C (PciCheckKsrBootPowerOnD3Devices.c)
 * Callees:
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 */

bool __fastcall PciCheckFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  bool v3; // bl
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v4) < 0 )
    return 0;
  v3 = *(_DWORD *)P == 1;
  ExFreePoolWithTag(P, 0x42696350u);
  return v3;
}
