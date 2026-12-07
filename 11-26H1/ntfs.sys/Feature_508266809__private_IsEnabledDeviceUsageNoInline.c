/*
 * XREFs of Feature_508266809__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EfsDecryptFek
 *     EfspValidateAndParseFsctl
 * Callees:
 *     Feature_508266809__private_IsEnabledFallback
 */

__int64 Feature_508266809__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_508266809__private_featureState & 0x10) != 0 )
  {
    return Feature_508266809__private_featureState & 1;
  }
  else
  {
    return Feature_508266809__private_IsEnabledFallback((unsigned int)Feature_508266809__private_featureState, 3);
  }
}
