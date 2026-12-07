/*
 * XREFs of Feature_DlrmFixInitRace__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     StorAdapterInitializeDlrmIfSupported
 * Callees:
 *     Feature_DlrmFixInitRace__private_IsEnabledFallback
 */

__int64 Feature_DlrmFixInitRace__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DlrmFixInitRace__private_featureState & 0x10) != 0 )
  {
    return Feature_DlrmFixInitRace__private_featureState & 1;
  }
  else
  {
    return Feature_DlrmFixInitRace__private_IsEnabledFallback(
             (unsigned int)Feature_DlrmFixInitRace__private_featureState,
             3);
  }
}
