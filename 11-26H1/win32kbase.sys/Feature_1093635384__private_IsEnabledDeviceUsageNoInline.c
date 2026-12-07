/*
 * XREFs of Feature_1093635384__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 * Callees:
 *     Feature_1093635384__private_IsEnabledFallback
 */

__int64 Feature_1093635384__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1093635384__private_featureState & 0x10) != 0 )
  {
    return Feature_1093635384__private_featureState & 1;
  }
  else
  {
    return Feature_1093635384__private_IsEnabledFallback((unsigned int)Feature_1093635384__private_featureState, 3);
  }
}
