/*
 * XREFs of Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KeAddTriageDumpDataBlock
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     Feature_TriageDumpDataExtension__private_IsEnabledFallback
 */

__int64 Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TriageDumpDataExtension__private_featureState & 0x10) != 0 )
  {
    return Feature_TriageDumpDataExtension__private_featureState & 1;
  }
  else
  {
    return Feature_TriageDumpDataExtension__private_IsEnabledFallback(
             (unsigned int)Feature_TriageDumpDataExtension__private_featureState,
             3LL);
  }
}
