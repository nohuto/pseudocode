/*
 * XREFs of PopGetEnergyEstimationInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall PopGetEnergyEstimationInfo(_DWORD *a1)
{
  _DWORD *v1; // rdx
  unsigned int v4; // ecx
  _DWORD *v5; // r9
  __int64 i; // rdx

  v1 = (_DWORD *)PpmComputeEnergyData;
  if ( !PpmComputeEnergyData )
  {
    return 3221225473LL;
  }
  if ( ((16 * *(_DWORD *)PpmComputeEnergyData) | 4u) > 0x24 )
  {
    return 3221225507LL;
  }
  *a1 = *(_DWORD *)PpmComputeEnergyData;
  v4 = 0;
  if ( *v1 )
  {
    do
    {
      v5 = &v1[14 * v4];
      for ( i = 0LL; i != 4; ++i )
      {
        a1[4 * v4 + 1 + i] = v5[i + 12];
      }
      v1 = (_DWORD *)PpmComputeEnergyData;
      ++v4;
    }
    while ( v4 < *(_DWORD *)PpmComputeEnergyData );
  }
  return 0LL;
}
