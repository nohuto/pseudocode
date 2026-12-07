/*
 * XREFs of Feature_MSRC100568_58756312__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 * Callees:
 *     Feature_MSRC100568_58756312__private_IsEnabledFallback
 */

__int64 Feature_MSRC100568_58756312__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_MSRC100568_58756312__private_featureState & 2) != 0 )
  {
    return Feature_MSRC100568_58756312__private_featureState & 1;
  }
  else
  {
    return Feature_MSRC100568_58756312__private_IsEnabledFallback(
             (unsigned int)Feature_MSRC100568_58756312__private_featureState,
             0);
  }
}
