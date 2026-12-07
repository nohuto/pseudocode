/*
 * XREFs of PciCrashdumpFunctions_PoFxPowerOnHierarchy
 * Callers:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy
 *     PciCrashdumpFunctions_PowerOn
 * Callees:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy
 */

int __fastcall PciCrashdumpFunctions_PoFxPowerOnHierarchy(__int64 a1)
{
  int result; // eax

  if ( !*(_QWORD *)(a1 + 1232) )
  {
    return -1073741823;
  }
  if ( !*(_QWORD *)(a1 + 176) )
  {
    return PoFxPowerOnCrashdumpDevice(*(POHANDLE *)(a1 + 1232), 0LL);
  }
  if ( !*(_QWORD *)(a1 + 136) )
  {
    return PoFxPowerOnCrashdumpDevice(*(POHANDLE *)(a1 + 1232), 0LL);
  }
  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy();
  if ( result >= 0 )
  {
    return PoFxPowerOnCrashdumpDevice(*(POHANDLE *)(a1 + 1232), 0LL);
  }
  return result;
}
