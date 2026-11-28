/*
 * XREFs of PciDeviceAllowChangeBootConfigAtRuntime @ 0x1400209B8
 * Callers:
 *     PciDevice_QueryStop @ 0x140078D40 (PciDevice_QueryStop.c)
 *     PciGenericRequirementsAllowed @ 0x1400A6138 (PciGenericRequirementsAllowed.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciDeviceAllowChangeBootConfigAtRuntime(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 2284);
  return v1 != 3 && v1 != 4 || LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) == 0;
}
