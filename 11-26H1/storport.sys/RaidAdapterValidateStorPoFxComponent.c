/*
 * XREFs of RaidAdapterValidateStorPoFxComponent
 * Callers:
 *     NvmeAdapterInitializePoFx
 *     StorpAdapterInitializePoFxPower
 * Callees:
 *     RaidStorPoFxComponentVersionAndSizeIsValid
 */

bool __fastcall RaidAdapterValidateStorPoFxComponent(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( !RaidStorPoFxComponentVersionAndSizeIsValid(a1) || (unsigned int)(*(_DWORD *)(v2 + 8) - 1) > 7 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(v2 + 16) - 0x481F895FDCAF9C10LL;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(v1 + 24) - 0x3356F5D2CED492A4LL;
  }
  return !v3;
}
