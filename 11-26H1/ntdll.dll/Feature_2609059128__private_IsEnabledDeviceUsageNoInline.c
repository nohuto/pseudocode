/*
 * XREFs of Feature_2609059128__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 * Callees:
 *     Feature_2609059128__private_IsEnabledFallback
 */

__int64 Feature_2609059128__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2609059128__private_featureState & 0x10) != 0 )
  {
    return Feature_2609059128__private_featureState & 1;
  }
  else
  {
    return Feature_2609059128__private_IsEnabledFallback((unsigned int)Feature_2609059128__private_featureState, 3);
  }
}
