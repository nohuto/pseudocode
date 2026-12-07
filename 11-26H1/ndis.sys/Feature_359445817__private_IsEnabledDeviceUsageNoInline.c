/*
 * XREFs of Feature_359445817__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     Feature_359445817__private_IsEnabledFallback
 */

__int64 Feature_359445817__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_359445817__private_featureState & 0x10) != 0 )
  {
    return Feature_359445817__private_featureState & 1;
  }
  else
  {
    return Feature_359445817__private_IsEnabledFallback((unsigned int)Feature_359445817__private_featureState, 3);
  }
}
