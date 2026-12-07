/*
 * XREFs of RaidStorPoFxComponentVersionAndSizeIsValid
 * Callers:
 *     RaidAdapterValidateStorPoFxComponent
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     <none>
 */

bool __fastcall RaidStorPoFxComponentVersionAndSizeIsValid(unsigned int *a1)
{
  unsigned int v1; // eax
  bool v2; // cf

  v1 = *a1;
  if ( *a1 == 1 )
  {
    v2 = a1[1] < 0x20;
    return !v2;
  }
  if ( v1 == 2 )
  {
    v2 = a1[1] < 0x28;
    return !v2;
  }
  if ( v1 )
  {
    return v1 <= 2;
  }
  return 0;
}
