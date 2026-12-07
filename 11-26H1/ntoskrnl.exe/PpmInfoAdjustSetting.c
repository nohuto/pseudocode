/*
 * XREFs of PpmInfoAdjustSetting
 * Callers:
 *     PpmSetProfilePolicySetting
 * Callees:
 *     PpmInfoWriteData
 *     PpmPerfComputePerfReductionTolerance
 */

char __fastcall PpmInfoAdjustSetting(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int a6)
{
  unsigned int v7; // esi
  __int64 v9; // r9
  char v10; // bl

  v7 = a3;
  v9 = a1;
  if ( a6 < *(_DWORD *)(a1 + 32) && (*(_BYTE *)(a1 + 37) & 8) == 0 )
  {
    return 0;
  }
  v10 = 0;
  if ( a3 <= a4 )
  {
    do
    {
      if ( PpmInfoWriteData(a5, a6, v7, v9, a2) )
      {
        v10 = 1;
      }
      ++v7;
    }
    while ( v7 <= a4 );
    if ( v10 )
    {
      if ( *(_BYTE *)(v9 + 36) == 9 )
      {
        *(_DWORD *)(a2 + 116) = PpmPerfComputePerfReductionTolerance(*(_DWORD *)(a2 + 108));
      }
    }
  }
  return v10;
}
