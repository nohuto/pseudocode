/*
 * XREFs of Feature_2571079993__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     Feature_2571079993__private_IsEnabledFallback
 */

__int64 Feature_2571079993__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2571079993__private_featureState & 0x10) != 0 )
  {
    return Feature_2571079993__private_featureState & 1;
  }
  else
  {
    return Feature_2571079993__private_IsEnabledFallback((unsigned int)Feature_2571079993__private_featureState, 3);
  }
}
