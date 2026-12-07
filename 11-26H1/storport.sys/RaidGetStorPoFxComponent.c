/*
 * XREFs of RaidGetStorPoFxComponent
 * Callers:
 *     NvmeAdapterInitializePoFx
 *     NvmeNamespaceIdleState
 *     NvmeRegisterForRuntimePowerManagement
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidRegisterForRuntimePowerManagement
 *     StorpAdapterInitializePoFxPower
 *     StorpUnitInitializePoFxPower
 * Callees:
 *     <none>
 */

int *__fastcall RaidGetStorPoFxComponent(int *a1, unsigned int a2)
{
  int v2; // eax

  v2 = *a1;
  if ( *a1 == 1 )
  {
    if ( a2 < a1[2] )
    {
      return &a1[16 * (unsigned __int64)a2 + 4];
    }
    return 0LL;
  }
  if ( v2 != 2 && v2 != 3 || a2 >= a1[2] )
  {
    return 0LL;
  }
  return &a1[16 * (unsigned __int64)a2 + 6];
}
