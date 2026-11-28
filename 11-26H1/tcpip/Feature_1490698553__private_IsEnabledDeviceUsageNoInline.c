/*
 * XREFs of Feature_1490698553__private_IsEnabledDeviceUsageNoInline @ 0x14015CFB4
 * Callers:
 *     DeleteExclusionsByKey @ 0x140067FC0 (DeleteExclusionsByKey.c)
 *     AcquirePortReservationWithFlags @ 0x1400F2EB8 (AcquirePortReservationWithFlags.c)
 *     DeleteExclusionByToken @ 0x14013AD88 (DeleteExclusionByToken.c)
 * Callees:
 *     Feature_1490698553__private_IsEnabledFallback @ 0x14015CFF0 (Feature_1490698553__private_IsEnabledFallback.c)
 */

__int64 Feature_1490698553__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1490698553__private_featureState & 0x10) != 0 )
    return Feature_1490698553__private_featureState & 1;
  else
    return Feature_1490698553__private_IsEnabledFallback((unsigned int)Feature_1490698553__private_featureState, 3LL);
}
