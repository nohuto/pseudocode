/*
 * XREFs of Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HalpIommuCleanupPageTable
 * Callees:
 *     Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledFallback
 */

__int64 Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DmarptCleanupOutOfBoundsFix__private_featureState & 0x10) != 0 )
  {
    return Feature_DmarptCleanupOutOfBoundsFix__private_featureState & 1;
  }
  else
  {
    return Feature_DmarptCleanupOutOfBoundsFix__private_IsEnabledFallback(
             (unsigned int)Feature_DmarptCleanupOutOfBoundsFix__private_featureState,
             3);
  }
}
