/*
 * XREFs of Feature_360697146__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?AddRef@CFlipResource@@QEAAKXZ
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?Release@CFlipResource@@QEAAKXZ
 * Callees:
 *     Feature_360697146__private_IsEnabledFallback
 */

__int64 Feature_360697146__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_360697146__private_featureState & 0x10) != 0 )
  {
    return Feature_360697146__private_featureState & 1;
  }
  else
  {
    return Feature_360697146__private_IsEnabledFallback((unsigned int)Feature_360697146__private_featureState, 3);
  }
}
