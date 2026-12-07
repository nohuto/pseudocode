/*
 * XREFs of Feature_3855246651__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopReferenceFileObject
 * Callees:
 *     Feature_3855246651__private_IsEnabledFallback
 */

__int64 Feature_3855246651__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3855246651__private_featureState & 0x10) != 0 )
  {
    return Feature_3855246651__private_featureState & 1;
  }
  else
  {
    return Feature_3855246651__private_IsEnabledFallback((unsigned int)Feature_3855246651__private_featureState, 3LL);
  }
}
