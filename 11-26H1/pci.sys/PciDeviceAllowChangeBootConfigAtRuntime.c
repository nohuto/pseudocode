/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime
 * Callers:
 *     PciDevice_QueryStop
 *     PciGenericRequirementsAllowed
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 2284);
  return v1 != 3 && v1 != 4 || PciDsmIgnoreBootConfigStrictMode == 0;
}
