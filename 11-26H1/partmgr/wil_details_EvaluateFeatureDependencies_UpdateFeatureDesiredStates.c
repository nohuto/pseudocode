/*
 * XREFs of wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates @ 0x14002201C
 * Callers:
 *     wil_details_EvaluateFeatureDependencies @ 0x140021E8C (wil_details_EvaluateFeatureDependencies.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x14000CDC8 (wil_details_FeatureDescriptors_SkipPadding.c)
 */

unsigned int **wil_details_EvaluateFeatureDependencies_UpdateFeatureDesiredStates()
{
  unsigned int **result; // rax
  unsigned int **v1; // rdx
  int v2; // r9d
  int v3; // r10d
  unsigned int v4; // r8d
  int v5; // ecx

  result = (unsigned int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v1 = result;
  if ( result )
  {
    v2 = 0;
    v3 = 384;
    do
    {
      v4 = **v1;
      if ( (v4 & 0x200) != 0 )
      {
        v5 = 0;
        if ( (v4 & v3) != 0 )
          LOBYTE(v5) = (v3 & v4) == 256;
        else
          LOBYTE(v5) = *((_BYTE *)v1 + 31) != 0;
        _InterlockedXor((volatile signed __int32 *)*v1, v2 & 0xFFFFFFBF | ((v5 ^ (v4 >> 6) & 1) << 6));
      }
      result = (unsigned int **)wil_details_FeatureDescriptors_SkipPadding(v1 + 7);
      v1 = result;
    }
    while ( result );
  }
  return result;
}
