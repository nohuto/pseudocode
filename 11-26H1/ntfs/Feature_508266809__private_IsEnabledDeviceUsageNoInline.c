/*
 * XREFs of Feature_508266809__private_IsEnabledDeviceUsageNoInline @ 0x140056FAC
 * Callers:
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 *     EfspValidateAndParseFsctl @ 0x140242AFC (EfspValidateAndParseFsctl.c)
 * Callees:
 *     Feature_508266809__private_IsEnabledFallback @ 0x140056FE8 (Feature_508266809__private_IsEnabledFallback.c)
 */

__int64 Feature_508266809__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_508266809__private_featureState & 0x10) != 0 )
    return Feature_508266809__private_featureState & 1;
  else
    return Feature_508266809__private_IsEnabledFallback((unsigned int)Feature_508266809__private_featureState, 3LL);
}
