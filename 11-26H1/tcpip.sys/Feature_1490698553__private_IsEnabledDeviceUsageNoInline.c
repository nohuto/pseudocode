/*
 * XREFs of Feature_1490698553__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AcquirePortReservationWithFlags
 *     DeleteExclusionByToken
 *     DeleteExclusionsByKey
 * Callees:
 *     Feature_1490698553__private_IsEnabledFallback
 */

__int64 Feature_1490698553__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1490698553__private_featureState & 0x10) != 0 )
  {
    return Feature_1490698553__private_featureState & 1;
  }
  else
  {
    return Feature_1490698553__private_IsEnabledFallback((unsigned int)Feature_1490698553__private_featureState, 3);
  }
}
