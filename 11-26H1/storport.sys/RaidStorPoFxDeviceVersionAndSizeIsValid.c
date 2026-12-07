/*
 * XREFs of RaidStorPoFxDeviceVersionAndSizeIsValid
 * Callers:
 *     StorpAdapterInitializePoFxPower
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     <none>
 */

bool __fastcall RaidStorPoFxDeviceVersionAndSizeIsValid(unsigned int *a1)
{
  unsigned int v1; // eax
  bool v2; // cf

  v1 = *a1;
  if ( *a1 == 1 )
  {
    v2 = a1[1] < 0x10;
    return !v2;
  }
  if ( v1 == 2 || v1 == 3 )
  {
    v2 = a1[1] < 0x18;
    return !v2;
  }
  if ( v1 )
  {
    return v1 <= 3;
  }
  return 0;
}
