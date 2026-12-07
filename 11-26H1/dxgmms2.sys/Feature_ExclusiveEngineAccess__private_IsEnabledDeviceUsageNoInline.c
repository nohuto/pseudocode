/*
 * XREFs of Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     VidSchMarkDeviceAsError
 * Callees:
 *     Feature_ExclusiveEngineAccess__private_IsEnabledFallback
 */

__int64 Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ExclusiveEngineAccess__private_featureState & 0x10) != 0 )
  {
    return Feature_ExclusiveEngineAccess__private_featureState & 1;
  }
  else
  {
    return Feature_ExclusiveEngineAccess__private_IsEnabledFallback(
             (unsigned int)Feature_ExclusiveEngineAccess__private_featureState,
             3);
  }
}
