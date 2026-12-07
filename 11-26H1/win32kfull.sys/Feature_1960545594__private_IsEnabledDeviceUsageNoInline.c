/*
 * XREFs of Feature_1960545594__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetRealizationInfo@RFONTOBJ@@QEAA?AV?$ReturnValueTracer@H@@PEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callees:
 *     Feature_1960545594__private_IsEnabledFallback
 */

__int64 Feature_1960545594__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1960545594__private_featureState & 0x10) != 0 )
  {
    return Feature_1960545594__private_featureState & 1;
  }
  else
  {
    return Feature_1960545594__private_IsEnabledFallback((unsigned int)Feature_1960545594__private_featureState, 3);
  }
}
