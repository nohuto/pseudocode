/*
 * XREFs of Feature_3065405755__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     Feature_3065405755__private_IsEnabledFallback
 */

__int64 Feature_3065405755__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3065405755__private_featureState & 0x10) != 0 )
  {
    return Feature_3065405755__private_featureState & 1;
  }
  else
  {
    return Feature_3065405755__private_IsEnabledFallback((unsigned int)Feature_3065405755__private_featureState, 3);
  }
}
