/*
 * XREFs of Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CmpInitCmRM
 *     CmpStartCLFSLog
 * Callees:
 *     Feature_AutoCleanupClfsLogfiles__private_IsEnabledFallback
 */

__int64 Feature_AutoCleanupClfsLogfiles__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AutoCleanupClfsLogfiles__private_featureState & 0x10) != 0 )
  {
    return Feature_AutoCleanupClfsLogfiles__private_featureState & 1;
  }
  else
  {
    return Feature_AutoCleanupClfsLogfiles__private_IsEnabledFallback(
             (unsigned int)Feature_AutoCleanupClfsLogfiles__private_featureState,
             3);
  }
}
